#pragma once

#include <mutex>
#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/msg/image.hpp"
#include "opencv2/opencv.hpp"
#include "cv_bridge/cv_bridge.h"

namespace detector
{

class ImageManager
{
public:

    explicit ImageManager(rclcpp::Node* node);

    void init(const std::string& image_topic);

    bool getLatestFrame(cv::Mat& frame, rclcpp::Time& stamp);

private:

    rclcpp::Node* node_;

    rclcpp::Subscription<sensor_msgs::msg::Image>::SharedPtr
        image_sub_;

    std::mutex frame_mutex_;

    cv::Mat latest_frame_;

    rclcpp::Time latest_stamp_;

    bool has_new_frame_;

    void imageCallback(const sensor_msgs::msg::Image::ConstSharedPtr msg);
};

} // namespace detector
