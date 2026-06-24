#pragma once

#include <vector>
#include <string>
#include <memory>
#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/point.hpp"
#include "geometry_msgs/msg/vector3.hpp"
#include "messages/msg/detection.hpp"

namespace tracker
{

struct Track
{
    uint32_t id;
    uint32_t class_id;
    std::string class_name;
    geometry_msgs::msg::Point position;
    geometry_msgs::msg::Vector3 velocity;
    float confidence;
    
    // Bounding Box
    float bbox_center_x;
    float bbox_center_y;
    float bbox_width;
    float bbox_height;

    // Track state
    bool confirmed;
    int consecutive_hits;
    int consecutive_misses;
    rclcpp::Time start_time;
    rclcpp::Time last_update_time;

    // History for velocity estimation
    std::vector<geometry_msgs::msg::Point> position_history;
    std::vector<rclcpp::Time> time_history;
};

// Abstract Tracker Algorithm interface
class TrackerAlgorithm
{
public:
    virtual ~TrackerAlgorithm() = default;

    virtual void init(double association_threshold, 
                      double max_track_age, 
                      int min_confirmed_frames,
                      int velocity_window) = 0;

    virtual void update(const std::vector<messages::msg::Detection>& detections, 
                        const rclcpp::Time& stamp,
                        std::vector<Track>& active_tracks) = 0;
};

// Factory to create tracking algorithm instance
std::unique_ptr<TrackerAlgorithm> createTracker(const std::string& tracker_type);

} // namespace tracker
