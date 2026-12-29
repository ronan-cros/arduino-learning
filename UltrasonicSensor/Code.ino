#include <SR04.h> // Includes the SR04 library for HC-SR04 ultrasonic sensor control

#define TRIG_PIN 10 // Defines trigger pin 11 for ultrasonic sensor
#define ECHO_PIN 11 // Defines echo pin 12 for ultrasonic sensor

SR04 sr04 = SR04(ECHO_PIN, TRIG_PIN); // Creates an SR04 object with the specified echo and trigger pins
long a; // Declares a long integer variable to store the measured distance (why a long?)

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600); // Initializes serial communication at 9600 baud rate
delay(1000); // 1 second delay to allow the system to stabilize after serial startup
}

void loop() {
  // put your main code here, to run repeatedly:
a=sr04.Distance(); // Calls the library function to measure the distance, returns the distance in cm as a long integer, and stores the value in the variable a
Serial.print(a); // Print the measured distance value
Serial.println("cm"); // Print cm and starts a new line (never forget the apostrophes in the brackets for a string)
delay(1000); // 1 second delay between measurements
}
