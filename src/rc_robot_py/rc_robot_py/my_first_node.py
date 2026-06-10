 #!/usr/bin/env python3
import rclpy
from rclpy.node import Node

class MyFirstNode(Node):
    def __init__(self):
        # ตั้งชื่อโหนดในระบบ ROS 2
        super().__init__('my_first_node')
        
        # สร้าง Timer ให้ทำงานทุกๆ 1.0 วินาที
        self.timer = self.create_timer(1.0, self.timer_callback)
        
    def timer_callback(self):
        # ฟังก์ชันนี้จะทำงานทุกๆ 1 วินาทีตามที่ตั้งไว้ด้านบน
        self.get_logger().info('Hello, ROS 2 Robot!')

def main(args=None):
    rclpy.init(args=args)
    node = MyFirstNode()
    
    try:
        rclpy.spin(node) # สั่งให้โหนดรันค้างไว้เรื่อยๆ
    except KeyboardInterrupt:
        pass
        
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

