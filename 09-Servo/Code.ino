#include <Servo.h> // Include the servo library
Servo myservo; // Create an object called myservo to control a single servo motor
// Servo is a class that encapsulates servo control functionality

void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
// attach() and write() are both functions integrated in the Servo library. They can only be used if the servo object is first created.
myservo.attach(9); //connect GPIO pin 9 with the control wire of the servo
myservo.write(90); //Initialises the servos to centre position. It ensures it begins at a known position.
}

void loop() {
  // put your main code here, to run repeatedly:
  // This loop control the servo motor's sequence
myservo.write(90); // move servos to the centre position 90
int angle1 = myservo.read(); // Create an integer variable assigned to the current angle.
Serial.println(angle1); // print the read angle
delay(1000);
myservo.write(60); // move servos to the left position 60
angle1 = myservo.read(); // reassign angle1 to the new angle read on the servo
Serial.println(angle1); // print the read angle
delay(1000);
myservo.write(90); // returns the servos to the centre position 90
angle1 = myservo.read(); // reassign angle1 to the new angle read on the servo
Serial.println(angle1); // print the read angle
delay(1000);
myservo.write(150); // move servos to the right position 150
angle1 = myservo.read(); // reassign angle1 to the new angle read on the servo
Serial.println(angle1); // print the read angle
delay(1000);
myservo.write(180); // move servos to the right position 150
angle1 = myservo.read(); // reassign angle1 to the new angle read on the servo
Serial.println(angle1); // print the read angle
delay(1000);
}

