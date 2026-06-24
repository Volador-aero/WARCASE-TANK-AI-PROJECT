#include "tracker/track_manager.hpp"
#include <algorithm>

namespace tracker
{

TrackManager::TrackManager(rclcpp::Node* node, EventManager* event_mgr, LogManager* log_mgr)
: node_(node),
  event_mgr_(event_mgr),
  log_mgr_(log_mgr),
  association_mgr_(node),
  velocity_est_(node),
  max_track_age_(2.0),
  min_confirmed_frames_(3),
  velocity_window_(5),
  next_track_id_(1)
{
}

void TrackManager::init(double association_threshold, 
                        double max_track_age, 
                        int min_confirmed_frames,
                        int velocity_window)
{
    max_track_age_ = max_track_age;
    min_confirmed_frames_ = min_confirmed_frames;
    velocity_window_ = velocity_window;

    association_mgr_.init(association_threshold);
    velocity_est_.init(velocity_window);
}

void TrackManager::update(const std::vector<messages::msg::Detection>& detections, const rclcpp::Time& stamp)
{
    std::vector<std::pair<size_t, size_t>> matches;
    std::vector<size_t> unmatched_tracks;
    std::vector<size_t> unmatched_detections;

    // Run association
    association_mgr_.associate(tracks_, detections, matches, unmatched_tracks, unmatched_detections);

    // Update matched tracks
    for (const auto& match : matches)
    {
        size_t t_idx = match.first;
        size_t d_idx = match.second;

        auto& track = tracks_[t_idx];
        const auto& det = detections[d_idx];

        // Track was lost and is now reacquired
        if (track.consecutive_misses > 0 && track.confirmed)
        {
            event_mgr_->publishEvent(5, track.id, "Target reacquired: " + track.class_name);
            log_mgr_->logInfo("Target " + std::to_string(track.id) + " (" + track.class_name + ") reacquired");
        }

        track.confidence = det.confidence;
        track.bbox_center_x = det.bbox_center_x;
        track.bbox_center_y = det.bbox_center_y;
        track.bbox_width = det.bbox_width;
        track.bbox_height = det.bbox_height;
        track.consecutive_hits++;
        track.consecutive_misses = 0;

        // Check for promotion
        if (!track.confirmed && track.consecutive_hits >= min_confirmed_frames_)
        {
            track.confirmed = true;
            log_mgr_->logInfo("Track " + std::to_string(track.id) + " (" + track.class_name + ") confirmed");
        }

        if (det.has_position)
        {
            geometry_msgs::msg::Vector3 instant_vel;
            if (!track.position_history.empty())
            {
                double dt = (stamp - track.last_update_time).seconds();
                if (dt > 0.001)
                {
                    instant_vel.x = (det.position_3d.x - track.position.x) / dt;
                    instant_vel.y = (det.position_3d.y - track.position.y) / dt;
                    instant_vel.z = (det.position_3d.z - track.position.z) / dt;
                }
            }

            track.position_history.push_back(det.position_3d);
            track.time_history.push_back(stamp);

            if (track.position_history.size() > (size_t)velocity_window_)
            {
                track.position_history.erase(track.position_history.begin());
                track.time_history.erase(track.time_history.begin());
            }

            // Estimate rolling velocity
            track.velocity = velocity_est_.estimateVelocity(track.position_history, track.time_history, instant_vel);
            track.position = det.position_3d;
        }

        track.last_update_time = stamp;
    }

    // Process unmatched tracks: increment misses
    for (size_t t_idx : unmatched_tracks)
    {
        tracks_[t_idx].consecutive_hits = 0;
        tracks_[t_idx].consecutive_misses++;
    }

    // Process unmatched detections: create new tentative tracks
    for (size_t d_idx : unmatched_detections)
    {
        const auto& det = detections[d_idx];
        
        // Only initiate tracks for reasonably high confidence detections
        if (det.confidence < 0.3f) continue;

        Track new_track;
        new_track.id = next_track_id_++;
        new_track.class_id = det.class_id;
        new_track.class_name = det.class_name;
        new_track.position = det.has_position ? det.position_3d : geometry_msgs::msg::Point();
        new_track.velocity = geometry_msgs::msg::Vector3();
        new_track.confidence = det.confidence;
        new_track.bbox_center_x = det.bbox_center_x;
        new_track.bbox_center_y = det.bbox_center_y;
        new_track.bbox_width = det.bbox_width;
        new_track.bbox_height = det.bbox_height;
        new_track.confirmed = (min_confirmed_frames_ <= 1);
        new_track.consecutive_hits = 1;
        new_track.consecutive_misses = 0;
        new_track.start_time = stamp;
        new_track.last_update_time = stamp;

        if (det.has_position)
        {
            new_track.position_history.push_back(det.position_3d);
            new_track.time_history.push_back(stamp);
        }

        tracks_.push_back(new_track);

        event_mgr_->publishEvent(1, new_track.id, "Tentative track created: " + new_track.class_name);
        log_mgr_->logInfo("Tentative track " + std::to_string(new_track.id) + " (" + new_track.class_name + ") created");
    }

    // Remove aged tracks and publish event
    auto it = tracks_.begin();
    while (it != tracks_.end())
    {
        double age_sec = (stamp - it->last_update_time).seconds();
        if (age_sec > max_track_age_)
        {
            log_mgr_->logInfo("Track " + std::to_string(it->id) + " (" + it->class_name + ") removed (age timeout)");
            it = tracks_.erase(it);
        }
        else
        {
            ++it;
        }
    }
}

const std::vector<Track>& TrackManager::getTracks() const
{
    return tracks_;
}

} // namespace tracker
