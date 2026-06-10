cmake_minimum_required(VERSION 3.8)
project(rc_robot_ccp)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# --- [เช็กจุดนี้] ต้องอยู่ด้านบนเสมอก่อนสั่ง add_executable ---
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)

# ... โค้ดส่วนอื่น ๆ ปล่อยผ่าน ...

# --- [เช็กจุดนี้] ชื่อไฟล์ต้องเป็น my_first_cpp_node.cpp ---
add_executable(cpp_node src/my_first_cpp_node.cpp)
ament_target_dependencies(cpp_node rclcpp)

install(TARGETS
  cpp_node
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()