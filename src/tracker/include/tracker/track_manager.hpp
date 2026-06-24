#pragma once

#include <vector>
#include <memory>
#include "rclcpp/rclcpp.hpp"
#include "tracker/tracker.hpp"
#include "tracker/association_manager.hpp"
#include "tracker/velocity_estimator.hpp"
#include "tracker/event_manager.hpp"
#include "tracker/log_manager.hpp"

namespace tracker
{

class TrackManager
{
public:

    TrackManager(rclcpp::Node* node, EventManager* event_mgr, LogManager* log_mgr);

    void init(double association_threshold, 
              double max_track_age, 
              int min_confirmed_frames,
              int velocity_window);

    void update(const std::vector<messages::msg::Detection>& detections, const rclcpp::Time& stamp);

    const std::vector<Track>& getTracks() const;

private:

    rclcpp::Node* node_;

    EventManager* event_mgr_;

    LogManager* log_mgr_;

    AssociationManager association_mgr_;

    VelocityEstimator velocity_est_;

    double max_track_age_;

    int min_confirmed_frames_;

    int velocity_window_;

    uint32_t next_track_id_;

    std::vector<Track> tracks_;
};

} // namespace tracker
