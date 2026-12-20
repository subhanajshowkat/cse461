# CSE 461 Agricultural Robot Project

This repository contains materials for a student agricultural robotics project. The included Arduino source combines an obstacle-aware rover concept with a soil-moisture irrigation controller.

## Project contents

- `agricultural-robot-code.c` — Arduino-style code for motor control, ultrasonic obstacle sensing, servo movement, and a soil-moisture-triggered pump with an I2C LCD.
- `cse461_project_code.pdf` — project code/documentation PDF.
- `images/agrobot.jpeg` — agricultural robot image used in this README.

![Agricultural robot](images/agrobot.jpeg)

## Hardware described in the code

- Arduino-compatible board
- Motor driver and two DC motors
- HC-SR04-compatible ultrasonic sensor (trigger A2, echo A1)
- Servo on digital pin 3
- Soil-moisture sensor on analog pin A0
- Pump control output on digital pin 2
- 16×2 I2C LCD, address `0x27`
- `NewPing`, `Servo`, and `LiquidCrystal_I2C` Arduino libraries

Motor outputs are assigned to pins 9, 8, 7, and 6. The rover code uses a 20 cm obstacle threshold. The irrigation code switches the pump based on the analog moisture reading and displays status on the LCD.

## Build notes

The `.c` file contains Arduino C++ sketches pasted together and includes malformed or duplicated lines. It may not compile as-is. Arduino sketches normally use `.ino` files, and each project needs one `setup()` and one `loop()`. Separate the rover and irrigation sections into distinct sketches, correct the malformed lines, and verify the wiring and sensor thresholds for your hardware before uploading to a board.

No board model, tested wiring diagram, or measured moisture calibration values are included in the repository, so those details should be confirmed for the actual build.
