#include "rclcpp/rclcpp.hpp"

// สร้าง Class ของโหนดเรา โดยสืบทอดมาจาก rclcpp::Node
class MyFirstCppNode : public rclcpp::Node {
public:
    MyFirstCppNode() : Node("my_first_cpp_node") {
        // พ่นข้อความทักทายตอนเปิดโหนดครั้งแรก
        RCLCPP_INFO(this->get_logger(), "โหนด C++ เริ่มทำงานแล้วครับผม!");

        // สร้าง Timer ให้ทำงานทุกๆ 1 วินาที (1000 มิลลิวินาที)
        timer_ = this->create_wall_timer(
            std::chrono::milliseconds(1000),
            std::bind(&MyFirstCppNode::timer_callback, this)
        );
    }

private:
    // ฟังก์ชันที่จะทำงานทุกๆ 1 วินาที
    void timer_callback() {
        RCLCPP_INFO(this->get_logger(), "Hello, ROS 2 Robot from C++!");
    }

    rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);              // 1. เริ่มต้นระบบ ROS 2
    auto node = std::make_shared<MyFirstCppNode>(); // 2. สร้างโหนดขึ้นมา
    rclcpp::spin(node);                    // 3. สั่งรันลูปค้างไว้
    rclcpp::shutdown();                    // 4. ปิดระบบเมื่อกด Ctrl+C
    return 0;
}
