#pragma once

#include <memory>
#include <mutex>
#include "rclcpp/rclcpp.hpp"
#include "messages/msg/detection_array.hpp"
#include "messages/msg/tracked_target_array.hpp"

#include "tracker/detection_manager.hpp"
#include "tracker/track_manager.hpp"
#include "tracker/event_manager.hpp"
#include "tracker/log_manager.hpp"
#include "tracker/health_manager.hpp"

namespace tracker
{

class TrackerNode : public rclcpp::Node
{
public:

    TrackerNode();

    ~TrackerNode();

private:

    // Managers
    std::unique_ptr<DetectionManager> detection_manager_;

    std::unique_ptr<TrackManager> track_manager_;

    std::unique_ptr<EventManager> event_manager_;

    std::unique_ptr<LogManager> log_manager_;

    std::unique_ptr<HealthManager> health_manager_;

    // Subscribers
    rclcpp::Subscription<messages::msg::DetectionArray>::SharedPtr
        detections_sub_;

    // Publishers
    rclcpp::Publisher<messages::msg::TrackedTargetArray>::SharedPtr
        tracked_targets_pub_;

    // Timers
    rclcpp::TimerBase::SharedPtr
        health_timer_;

    // Parameters
    std::string tracker_type_;

    double max_track_age_;

    int min_confirmed_frames_;

    double association_threshold_;

    int velocity_window_;

    std::mutex tracker_mutex_;

    void detectionsCallback(const messages::msg::DetectionArray::ConstSharedPtr msg);
};

} // namespace tracker
