#pragma once

#include "rclcpp/rclcpp.hpp"
#include "opencv2/opencv.hpp"

namespace detector
{

class PreprocessingManager
{
public:

    explicit PreprocessingManager(rclcpp::Node* node);

    void preprocess(const cv::Mat& input_frame, cv::Mat& output_frame, int width, int height);

private:

    rclcpp::Node* node_;
};

} // namespace detector
