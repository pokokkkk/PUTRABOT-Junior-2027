#include "rclcpp/rclcpp.hpp"

class MyFirstCppNode : public rclcpp::Node
{
public:
    MyFirstCppNode() : Node("my_first_cpp_node")
    {
        RCLCPP_INFO(this->get_logger(), "Hello PUTRABOT from C++!");
    }
};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);

    auto node = std::make_shared<MyFirstCppNode>();

    rclcpp::spin(node);

    rclcpp::shutdown();

    return 0;
}
