#include "tracker/tracker.hpp"
#include <cmath>
#include <algorithm>
#include <map>
#include <set>
#include <iostream>

namespace tracker
{

// Utility functions
static float computeIoU(float cx1, float cy1, float w1, float h1,
                        float cx2, float cy2, float w2, float h2)
{
    float min_x1 = cx1 - w1 / 2.0f;
    float max_x1 = cx1 + w1 / 2.0f;
    float min_y1 = cy1 - h1 / 2.0f;
    float max_y1 = cy1 + h1 / 2.0f;

    float min_x2 = cx2 - w2 / 2.0f;
    float max_x2 = cx2 + w2 / 2.0f;
    float min_y2 = cy2 - h2 / 2.0f;
    float max_y2 = cy2 + h2 / 2.0f;

    float inter_w = std::max(0.0f, std::min(max_x1, max_x2) - std::max(min_x1, min_x2));
    float inter_h = std::max(0.0f, std::min(max_y1, max_y2) - std::max(min_y1, min_y2));
    float inter_area = inter_w * inter_h;

    float area1 = w1 * h1;
    float area2 = w2 * h2;
    float union_area = area1 + area2 - inter_area;

    if (union_area <= 0.0f) return 0.0f;
    return inter_area / union_area;
}

static float computeDistance3D(const geometry_msgs::msg::Point& p1, const geometry_msgs::msg::Point& p2)
{
    float dx = p1.x - p2.x;
    float dy = p1.y - p2.y;
    float dz = p1.z - p2.z;
    return std::sqrt(dx*dx + dy*dy + dz*dz);
}

class ByteTrackImpl : public TrackerAlgorithm
{
private:
    double association_threshold_;
    double max_track_age_;
    int min_confirmed_frames_;
    int velocity_window_;
    uint32_t next_track_id_;
    std::vector<Track> tracks_;

public:
    ByteTrackImpl()
    : association_threshold_(0.5),
      max_track_age_(2.0),
      min_confirmed_frames_(3),
      velocity_window_(5),
      next_track_id_(1)
    {}

    void init(double association_threshold, 
              double max_track_age, 
              int min_confirmed_frames,
              int velocity_window) override
    {
        association_threshold_ = association_threshold;
        max_track_age_ = max_track_age;
        min_confirmed_frames_ = min_confirmed_frames;
        velocity_window_ = velocity_window;
    }

    void update(const std::vector<messages::msg::Detection>& detections, 
                const rclcpp::Time& stamp,
                std::vector<Track>& active_tracks) override
    {
        // 1. Separate detections by confidence threshold (0.5 for high, lower for low)
        std::vector<size_t> high_det_indices;
        std::vector<size_t> low_det_indices;
        
        for (size_t i = 0; i < detections.size(); ++i)
        {
            if (detections[i].confidence >= 0.5f)
            {
                high_det_indices.push_back(i);
            }
            else
            {
                low_det_indices.push_back(i);
            }
        }

        // Keep track of which detections are associated
        std::set<size_t> matched_det_indices;
        std::set<size_t> matched_track_indices;

        // Perform association for active/confirmed tracks first
        // We will perform greedy matching
        // Match high confidence detections with existing tracks
        for (size_t t_idx = 0; t_idx < tracks_.size(); ++t_idx)
        {
            auto& track = tracks_[t_idx];
            double best_score = -1.0;
            int best_det_idx = -1;

            for (size_t d_idx : high_det_indices)
            {
                if (matched_det_indices.count(d_idx)) continue;

                double score = 0.0;
                const auto& det = detections[d_idx];
                
                // If 3D position is available, use distance matching
                if (det.has_position)
                {
                    double dist = computeDistance3D(track.position, det.position_3d);
                    // Convert distance to a match score: higher is better, max distance is association_threshold
                    if (dist < association_threshold_)
                    {
                        score = 1.0 - (dist / association_threshold_);
                    }
                }
                else
                {
                    // Otherwise, use 2D IoU matching
                    double iou = computeIoU(track.bbox_center_x, track.bbox_center_y, track.bbox_width, track.bbox_height,
                                            det.bbox_center_x, det.bbox_center_y, det.bbox_width, det.bbox_height);
                    if (iou > association_threshold_)
                    {
                        score = iou;
                    }
                }

                if (score > best_score)
                {
                    best_score = score;
                    best_det_idx = d_idx;
                }
            }

            if (best_det_idx != -1)
            {
                matched_det_indices.insert(best_det_idx);
                matched_track_indices.insert(t_idx);

                // Update matched track
                const auto& det = detections[best_det_idx];
                updateTrack(track, det, stamp);
            }
        }

        // Match unmatched tracks with low confidence detections
        for (size_t t_idx = 0; t_idx < tracks_.size(); ++t_idx)
        {
            if (matched_track_indices.count(t_idx)) continue;

            auto& track = tracks_[t_idx];
            double best_score = -1.0;
            int best_det_idx = -1;

            for (size_t d_idx : low_det_indices)
            {
                if (matched_det_indices.count(d_idx)) continue;

                double score = 0.0;
                const auto& det = detections[d_idx];
                
                if (det.has_position)
                {
                    double dist = computeDistance3D(track.position, det.position_3d);
                    if (dist < association_threshold_)
                    {
                        score = 1.0 - (dist / association_threshold_);
                    }
                }
                else
                {
                    double iou = computeIoU(track.bbox_center_x, track.bbox_center_y, track.bbox_width, track.bbox_height,
                                            det.bbox_center_x, det.bbox_center_y, det.bbox_width, det.bbox_height);
                    if (iou > association_threshold_)
                    {
                        score = iou;
                    }
                }

                if (score > best_score)
                {
                    best_score = score;
                    best_det_idx = d_idx;
                }
            }

            if (best_det_idx != -1)
            {
                matched_det_indices.insert(best_det_idx);
                matched_track_indices.insert(t_idx);

                // Update matched track
                const auto& det = detections[best_det_idx];
                updateTrack(track, det, stamp);
            }
        }

        // Handles unmatched tracks: increment misses
        for (size_t t_idx = 0; t_idx < tracks_.size(); ++t_idx)
        {
            if (matched_track_indices.count(t_idx) == 0)
            {
                tracks_[t_idx].consecutive_hits = 0;
                tracks_[t_idx].consecutive_misses++;
            }
        }

        // Initialize new tracks from unmatched high-confidence detections
        for (size_t d_idx : high_det_indices)
        {
            if (matched_det_indices.count(d_idx) == 0)
            {
                const auto& det = detections[d_idx];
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
                new_track.confirmed = false;
                new_track.consecutive_hits = 1;
                new_track.consecutive_misses = 0;
                new_track.start_time = stamp;
                new_track.last_update_time = stamp;

                if (det.has_position)
                {
                    new_track.position_history.push_back(det.position_3d);
                    new_track.time_history.push_back(stamp);
                }

                // If min_confirmed_frames is 1, confirm immediately
                if (min_confirmed_frames_ <= 1)
                {
                    new_track.confirmed = true;
                }

                tracks_.push_back(new_track);
            }
        }

        // Clean up aged tracks
        tracks_.erase(
            std::remove_if(tracks_.begin(), tracks_.end(),
                           [this, &stamp](const Track& t) {
                               double age_sec = (stamp - t.last_update_time).seconds();
                               return age_sec > max_track_age_;
                           }),
            tracks_.end());

        // Fill outputs
        active_tracks = tracks_;
    }

private:
    void updateTrack(Track& track, const messages::msg::Detection& det, const rclcpp::Time& stamp)
    {
        track.class_id = det.class_id;
        track.class_name = det.class_name;
        track.confidence = det.confidence;
        track.bbox_center_x = det.bbox_center_x;
        track.bbox_center_y = det.bbox_center_y;
        track.bbox_width = det.bbox_width;
        track.bbox_height = det.bbox_height;
        track.consecutive_hits++;
        track.consecutive_misses = 0;

        if (track.consecutive_hits >= min_confirmed_frames_)
        {
            track.confirmed = true;
        }

        if (det.has_position)
        {
            // Estimate velocity
            if (!track.position_history.empty())
            {
                double dt = (stamp - track.last_update_time).seconds();
                if (dt > 0.001)
                {
                    geometry_msgs::msg::Vector3 instant_vel;
                    instant_vel.x = (det.position_3d.x - track.position.x) / dt;
                    instant_vel.y = (det.position_3d.y - track.position.y) / dt;
                    instant_vel.z = (det.position_3d.z - track.position.z) / dt;

                    // Apply running average over window
                    track.position_history.push_back(det.position_3d);
                    track.time_history.push_back(stamp);

                    if (track.position_history.size() > (size_t)velocity_window_)
                    {
                        track.position_history.erase(track.position_history.begin());
                        track.time_history.erase(track.time_history.begin());
                    }

                    // Compute average velocity over the window
                    if (track.position_history.size() >= 2)
                    {
                        double total_dt = (track.time_history.back() - track.time_history.front()).seconds();
                        if (total_dt > 0.001)
                        {
                            track.velocity.x = (track.position_history.back().x - track.position_history.front().x) / total_dt;
                            track.velocity.y = (track.position_history.back().y - track.position_history.front().y) / total_dt;
                            track.velocity.z = (track.position_history.back().z - track.position_history.front().z) / total_dt;
                        }
                    }
                    else
                    {
                        track.velocity = instant_vel;
                    }
                }
            }

            track.position = det.position_3d;
            if (track.position_history.empty())
            {
                track.position_history.push_back(det.position_3d);
                track.time_history.push_back(stamp);
            }
        }

        track.last_update_time = stamp;
    }
};

std::unique_ptr<TrackerAlgorithm> createTracker(const std::string& tracker_type)
{
    (void)tracker_type; // Since ByteTrack is currently the default
    return std::make_unique<ByteTrackImpl>();
}

} // namespace tracker
