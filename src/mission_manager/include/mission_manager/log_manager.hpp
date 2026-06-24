#ifndef MISSION_MANAGER_LOG_MANAGER_HPP_
#define MISSION_MANAGER_LOG_MANAGER_HPP_

#include <string>

#include "rclcpp/rclcpp.hpp"

class LogManager
{
public:

    explicit LogManager(
        rclcpp::Node::SharedPtr node);

    void logInfo(
        const std::string & message);

    void logWarning(
        const std::string & message);

    void logError(
        const std::string & message);

private:

    rclcpp::Node::SharedPtr node_;
};

#endif