#pragma once

#include <vector>

#include "geometry_msgs/msg/point.hpp"
#include "geometry_msgs/msg/vector3.hpp"
#include "builtin_interfaces/msg/time.hpp"

namespace target_database
{

struct TargetRecord
{
    uint32_t track_id;

    uint32_t class_id;

    std::vector<geometry_msgs::msg::Point> position_history;

    std::vector<geometry_msgs::msg::Vector3> velocity_history;

    std::vector<float> confidence_history;

    uint32_t track_age;

    builtin_interfaces::msg::Time last_update;
};

}