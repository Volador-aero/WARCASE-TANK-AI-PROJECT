#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/msg/image.hpp"
#include "opencv2/opencv.hpp"
#include "cv_bridge/cv_bridge.h"

class CameraNode : public rclcpp::Node
{
public:
    CameraNode()
    : Node("camera_node")
    {
        // Parameter for publish rate
        declare_parameter("fps", 30.0);
        double fps = get_parameter("fps").as_double();

        image_pub_ = create_publisher<sensor_msgs::msg::Image>("/camera/image", 10);

        double interval_ms = 1000.0 / fps;
        timer_ = create_wall_timer(
            std::chrono::duration<double, std::milli>(interval_ms),
            std::bind(&CameraNode::publishFrame, this));

        RCLCPP_INFO(get_logger(), "Mock Camera Node started. Publishing on /camera/image at %.1f FPS", fps);
    }

private:
    void publishFrame()
    {
        // Generate a simple blue frame with a time-varying circle
        cv::Mat frame = cv::Mat(480, 640, CV_8UC3, cv::Scalar(100, 50, 50));
        
        static double time_val = 0.0;
        time_val += 0.033;
        
        // Draw a simulated target point in the image just for visual reference
        int cx = 320 + 100 * std::cos(time_val);
        int cy = 240 + 100 * std::sin(time_val);
        cv::circle(frame, cv::Point(cx, cy), 15, cv::Scalar(0, 0, 255), -1);

        auto msg = cv_bridge::CvImage(std_msgs::msg::Header(), "bgr8", frame).toImageMsg();
        msg->header.stamp = now();
        msg->header.frame_id = "camera_color_optical_frame";

        image_pub_->publish(*msg);
    }

    rclcpp::Publisher<sensor_msgs::msg::Image>::SharedPtr image_pub_;
    rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<CameraNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
