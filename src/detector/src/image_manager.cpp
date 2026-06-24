#include "detector/image_manager.hpp"

namespace detector
{

ImageManager::ImageManager(rclcpp::Node* node)
: node_(node),
  has_new_frame_(false)
{
}

void ImageManager::init(const std::string& image_topic)
{
    image_sub_ = node_->create_subscription<sensor_msgs::msg::Image>(
        image_topic,
        10,
        std::bind(&ImageManager::imageCallback, this, std::placeholders::_1));
}

bool ImageManager::getLatestFrame(cv::Mat& frame, rclcpp::Time& stamp)
{
    std::lock_guard<std::mutex> lock(frame_mutex_);
    if (!has_new_frame_ || latest_frame_.empty())
    {
        return false;
    }
    
    frame = latest_frame_.clone();
    stamp = latest_stamp_;
    has_new_frame_ = false;
    return true;
}

void ImageManager::imageCallback(const sensor_msgs::msg::Image::ConstSharedPtr msg)
{
    std::lock_guard<std::mutex> lock(frame_mutex_);
    try
    {
        cv_bridge::CvImagePtr cv_ptr = cv_bridge::toCvCopy(msg, sensor_msgs::image_encodings::BGR8);
        latest_frame_ = cv_ptr->image;
        latest_stamp_ = msg->header.stamp;
        has_new_frame_ = true;
    }
    catch (cv_bridge::Exception& e)
    {
        RCLCPP_ERROR(node_->get_logger(), "cv_bridge exception: %s", e.what());
    }
}

} // namespace detector
