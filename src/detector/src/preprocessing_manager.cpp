#include "detector/preprocessing_manager.hpp"

namespace detector
{

PreprocessingManager::PreprocessingManager(rclcpp::Node* node)
: node_(node)
{
}

void PreprocessingManager::preprocess(const cv::Mat& input_frame, cv::Mat& output_frame, int width, int height)
{
    if (input_frame.empty()) return;

    // Standard OpenCV resize
    cv::resize(input_frame, output_frame, cv::Size(width, height));
}

} // namespace detector
