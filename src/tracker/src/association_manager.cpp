#include "tracker/association_manager.hpp"
#include <cmath>
#include <algorithm>
#include <set>

namespace tracker
{

AssociationManager::AssociationManager(rclcpp::Node* node)
: node_(node),
  association_threshold_(0.5)
{
}

void AssociationManager::init(double association_threshold)
{
    association_threshold_ = association_threshold;
}

float AssociationManager::computeIoU(float cx1, float cy1, float w1, float h1,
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

float AssociationManager::computeDistance3D(const geometry_msgs::msg::Point& p1, 
                                            const geometry_msgs::msg::Point& p2)
{
    float dx = p1.x - p2.x;
    float dy = p1.y - p2.y;
    float dz = p1.z - p2.z;
    return std::sqrt(dx*dx + dy*dy + dz*dz);
}

void AssociationManager::associate(
    const std::vector<Track>& tracks,
    const std::vector<messages::msg::Detection>& detections,
    std::vector<std::pair<size_t, size_t>>& matches,
    std::vector<size_t>& unmatched_tracks,
    std::vector<size_t>& unmatched_detections)
{
    matches.clear();
    unmatched_tracks.clear();
    unmatched_detections.clear();

    std::set<size_t> matched_detections;
    std::set<size_t> matched_tracks;

    // Greedy matching
    for (size_t t_idx = 0; t_idx < tracks.size(); ++t_idx)
    {
        const auto& track = tracks[t_idx];
        double best_score = -1.0;
        int best_det_idx = -1;

        for (size_t d_idx = 0; d_idx < detections.size(); ++d_idx)
        {
            if (matched_detections.count(d_idx)) continue;

            const auto& det = detections[d_idx];
            double score = 0.0;

            if (det.has_position)
            {
                double dist = computeDistance3D(track.position, det.position_3d);
                if (dist < association_threshold_)
                {
                    // Convert distance to a similarity score between 0 and 1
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
            matches.push_back({t_idx, best_det_idx});
            matched_tracks.insert(t_idx);
            matched_detections.insert(best_det_idx);
        }
        else
        {
            unmatched_tracks.push_back(t_idx);
        }
    }

    for (size_t d_idx = 0; d_idx < detections.size(); ++d_idx)
    {
        if (matched_detections.count(d_idx) == 0)
        {
            unmatched_detections.push_back(d_idx);
        }
    }
}

} // namespace tracker
