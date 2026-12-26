# Arduino Projects 🤖

A hands-on collection of Arduino sketches and electronics experiments by **Reinblight**.

This repository documents my journey into **embedded systems, microcontrollers, and hardware-software integration**—starting with basic LED circuits and gradually progressing towards digital logic, sensors, actuators, automation, and robotics.

The goal is to learn by building, testing, making mistakes, and improving one project at a time.

## About This Repository

The projects currently focus on Arduino fundamentals:

- Configuring digital pins with `pinMode()`
- Controlling outputs with `digitalWrite()`
- Using `delay()` to create timing patterns
- Working with variables and global variables
- Repeating operations using `for` loops
- Controlling multiple LEDs
- Understanding binary number representation through digital outputs

## Projects

| # | Project | Description | Concepts |
|:--:|---|---|---|
| 01 | **LED Blinking** | Blinks an LED at regular intervals. | Digital output, timing |
| 02 | **Sequential LED Blinking** | Controls three LEDs sequentially with different delay intervals. | Multiple outputs, sequencing |
| 03 | **LED Blink Counter** | Blinks LEDs a specified number of times using variables and `for` loops. | Variables, global scope, loops |
| 04 | **Binary LED Counter** | Uses four LEDs to display binary numbers from 0 to 15. | Binary representation, digital logic, bit positions |

## Repository Structure

```text
Arduino-projects/
├── README.md
├── LED_Blinking.ino.ino
├── Sequential_LED_blink.ino.ino
├── LED_Blink_Counter.ino.ino
└── Binary_LED_Counter.ino
```

## Hardware Used

- Arduino-compatible development board
- LEDs
- Current-limiting resistors
- Breadboard
- Jumper wires
- USB cable

**Note:** Always use appropriate current-limiting resistors with LEDs.

## Getting Started

1. Clone the repository:

   ```bash
   git clone https://github.com/Reinblight/Arduino-projects.git
   ```

2. Open a sketch in Arduino IDE.
3. Connect your Arduino board.
4. Select the correct board under **Tools → Board**.
5. Select the correct port under **Tools → Port**.
6. Verify and upload the program.

## Learning Roadmap

- [x] Basic LED blinking
- [x] Sequential LED patterns
- [x] Variable-controlled blink counter
- [x] 4-bit binary LED counter
- [ ] Push-button controlled LED
- [ ] Traffic light simulation
- [ ] Potentiometer and analog input
- [ ] PWM-based LED brightness control
- [ ] Ultrasonic distance measurement
- [ ] Sensor interfacing
- [ ] Servo motor control
- [ ] DC motors and motor drivers
- [ ] Serial communication
- [ ] Sensor-based automation
- [ ] Beginner robotics experiments

## Tools & Technologies

- **Platform:** Arduino
- **Language:** Arduino C/C++
- **IDE:** Arduino IDE
- **Version Control:** Git and GitHub

## About

**Reinblight**

GitHub: [@Reinblight](https://github.com/Reinblight)

This is a personal learning repository. The code and projects will evolve as I explore more concepts in embedded systems and electronics. Feedback and constructive suggestions are welcome.

---

*Learning by building. Understanding by experimenting. Engineering beyond the screen.*
