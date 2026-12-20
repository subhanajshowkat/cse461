// Include the necessary libraries
#include <NewPing.h>
#include <Servo.h>
// Define the pins for ultrasonic sensor
#define TRIGGER_PIN A2// Include the necessary libraries
#include <NewPing.h>
#include <Servo.h>
// Define the pins for ultrasonic sensor
#define TRIGGER_PIN A2
#define ECHO_PIN A1
#define MAX_DISTANCE 200000
// Define motor pins
#define MOTOR_PIN1 9
#define MOTOR_PIN2 8
#define MOTOR_PIN3 7
#define MOTOR_PIN4 6
// Define the distance at which the bot should stop (in cm)
#define STOP_DISTANCE 20
Define the speed of the motors
Define the speed of the motors
Servo servo_motor2; // Create a servo object
bool isMovingRight = false; // Variable to track if the servo is currently
moving
bool isMovingLeft = false;
// Initialize the ultrasonic sensor
NewPing sonar(TRIGGER_PIN, ECHO_PIN, MAX_DISTANCE);
void setup() {
// Initialize motor pins as output
pinMode(MOTOR_PIN1, OUTPUT);
pinMode(MOTOR_PIN2, OUTPUT);
pinMode(MOTOR_PIN3, OUTPUT);
pinMode(MOTOR_PIN4, OUTPUT);
servo_motor2.attach(3);
}
void loop() {
// Measure the distance using the ultrasonic sensor
int distance = sonar.ping_cm();
// Check if an obstacle is detected within the defined distance
if (distance <= STOP_DISTANCE) {
// Stop the bot
stopBot();
} else {
// Move the bot forward
moveForward();
if (!isMovingRight) {
// Call the function to start the movement sequence
moveServoRight();
}
delay(500);
if (!isMovingLeft) {
// Call the function to start the movement sequence
moveServoLeft();
}
}
}
// Distance for stop in every 10 cm
// Function to move the bot forward
void moveForward() {
digitalWrite(MOTOR_PIN1, HIGH);
digitalWrite(MOTOR_PIN2, LOW);
digitalWrite(MOTOR_PIN3, HIGH);
digitalWrite(MOTOR_PIN4, LOW);
}
// Function to stop the bot
void stopBot() {
digitalWrite(MOTOR_PIN1, LOW);
digitalWrite(MOTOR_PIN2, LOW);
digitalWrite(MOTOR_PIN3, LOW);
digitalWrite(MOTOR_PIN4, LOW);
}
void stopAndDelay() {
// Stop the left side
digitalWrite(MOTOR_PIN1, LOW); // Set motorPin1 for left side LOW
digitalWrite(MOTOR_PIN2, LOW); // Set motorPin2 for left side LOW
// Stop the right side
digitalWrite(MOTOR_PIN3, LOW); // Set motorPin3 for right side LOW
digitalWrite(MOTOR_PIN4, LOW); // Set motorPin4 for right side LOW
// myservo.write(90); // Stop the servo motor
delay(500); // Wait for 5 seconds
}
void moveServoRight() {
isMovingRight = true; // Set the flag to indicate that the servo is
moving
// Move servo to the right
servo_motor2.write(0); // Move to the rightmost position (0 degrees)
delay(2000); // Wait for 2 seconds
// Move servo to the center
servo_motor2.write(90);
delay(2000);
isMovingRight = false;
} // Wait for 2 seconds
Move servo to the left
void moveServoLeft() {
isMovingLeft = true;
servo_motor2.write(180); // Move to the leftmost position (180 degrees)
delay(2000); // Wait for 2 seconds
// Move servo to the center
servo_motor2.write(90); // Move to the center position (90 degrees)
delay(2000); // Wait for 2 seconds
isMovingLeft = false; // Reset the flag to indicate that the servo has
stopped moving
}
#define ECHO_PIN A1
#define MAX_DISTANCE 200000
// Define motor pins
#define MOTOR_PIN1 9
#define MOTOR_PIN2 8
#define MOTOR_PIN3 7
#define MOTOR_PIN4 6
// Define the distance at which the bot should stop (in cm)
#define STOP_DISTANCE 20
Define the speed of the motors
Define the speed of the motors
Servo servo_motor2; // Create a servo object
bool isMovingRight = false; // Variable to track if the servo is currently
moving
bool isMovingLeft = false;
// Initialize the ultrasonic sensor
NewPing sonar(TRIGGER_PIN, ECHO_PIN, MAX_DISTANCE);
void setup() {
// Initialize motor pins as output
pinMode(MOTOR_PIN1, OUTPUT);
pinMode(MOTOR_PIN2, OUTPUT);
pinMode(MOTOR_PIN3, OUTPUT);
pinMode(MOTOR_PIN4, OUTPUT);
servo_motor2.attach(3);
}
void loop() {
// Measure the distance using the ultrasonic sensor
int distance = sonar.ping_cm();
// Check if an obstacle is detected within the defined distance
if (distance <= STOP_DISTANCE) {
// Stop the bot
stopBot();
} else {
// Move the bot forward
moveForward();
if (!isMovingRight) {
// Call the function to start the movement sequence
moveServoRight();
}
delay(500);
if (!isMovingLeft) {
// Call the function to start the movement sequence
moveServoLeft();
}
}
}
// Distance for stop in every 10 cm
// Function to move the bot forward
void moveForward() {
digitalWrite(MOTOR_PIN1, HIGH);
digitalWrite(MOTOR_PIN2, LOW);
digitalWrite(MOTOR_PIN3, HIGH);
digitalWrite(MOTOR_PIN4, LOW);
}
// Function to stop the bot
void stopBot() {
digitalWrite(MOTOR_PIN1, LOW);
digitalWrite(MOTOR_PIN2, LOW);
digitalWrite(MOTOR_PIN3, LOW);
digitalWrite(MOTOR_PIN4, LOW);
}
void stopAndDelay() {
// Stop the left side
digitalWrite(MOTOR_PIN1, LOW); // Set motorPin1 for left side LOW
digitalWrite(MOTOR_PIN2, LOW); // Set motorPin2 for left side LOW
// Stop the right side
digitalWrite(MOTOR_PIN3, LOW); // Set motorPin3 for right side LOW
digitalWrite(MOTOR_PIN4, LOW); // Set motorPin4 for right side LOW
// myservo.write(90); // Stop the servo motor
delay(500); // Wait for 5 seconds
}
void moveServoRight() {
isMovingRight = true; // Set the flag to indicate that the servo is
moving
// Move servo to the right
servo_motor2.write(0); // Move to the rightmost position (0 degrees)
delay(2000); // Wait for 2 seconds
// Move servo to the center
servo_motor2.write(90);
delay(2000);
isMovingRight = false;
} // Wait for 2 seconds
Move servo to the left
void moveServoLeft() {
isMovingLeft = true;
servo_motor2.write(180); // Move to the leftmost position (180 degrees)
delay(2000); // Wait for 2 seconds
// Move servo to the center
servo_motor2.write(90); // Move to the center position (90 degrees)
delay(2000); // Wait for 2 seconds
isMovingLeft = false; // Reset the flag to indicate that the servo has
stopped moving
}
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
void setup() {
Serial.begin(9600);
lcd.init();
lcd.backlight();
lcd.clear();
pinMode(2, OUTPUT);
digitalWrite(2, HIGH);
delay(1000);
lcd.setCursor(0, 0);
lcd.print("IRRIGATION");
lcd.setCursor(0, 1);
lcd.print("SYSTEM IS ON ");
lcd.print("");
delay(3000);
lcd.clear();
}
void loop() {
int value = analogRead(A0);
Serial.println(value);
if (value > 950) {
digitalWrite(2, LOW);
lcd.setCursor(0, 0);
lcd.print("Water Pump is ON ");
} else {
digitalWrite(2, HIGH);
lcd.setCursor(0, 0);
lcd.print("Water Pump is OFF");
}
if (value < 300) {
lcd.setCursor(0, 1);
lcd.print("Moisture : HIGH");
} else if (value > 300 && value < 950) {
lcd.setCursor(0, 1);
lcd.print("Moisture : MID ");
} else if (value > 950) {
lcd.setCursor(0, 1);
lcd.print("Moisture : LOW ");
}
}