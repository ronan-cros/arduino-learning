int redLED = 6;
int greenLED = 5;
int blueLED = 3;

void setup() {
  // put your setup code here, to run once:
// Initialize serial port with baud rate 115200
Serial.begin(115200);

// Set each LED pin as an OUTPUT
pinMode(redLED,OUTPUT);
pinMode(greenLED,OUTPUT);
pinMode(blueLED,OUTPUT);

// Each time the code runs, separate the text output in the Serial Monitor
Serial.println("==========================================");
}

void loop() {
  // put your main code here, to run repeatedly:

  // If the Serial Monitor input is "r", turn on red LED
if(Serial.available() > 0) {
  char command = Serial.read();
  if(command == 'r') {
    Serial.println("Red LED is on.");
    digitalWrite(redLED,HIGH);
    digitalWrite(greenLED,LOW);
    digitalWrite(blueLED,LOW);
  }

  // If the Serial Monitor input is "g", turn on green LED
  if(command == 'g') {
    Serial.println("Green LED is on.");
    digitalWrite(redLED,LOW);
    digitalWrite(greenLED,HIGH);
    digitalWrite(blueLED,LOW);
  }

  // If the Serial Monitor input is "b", turn on blue LED
  if(command == 'b') {
    Serial.println("Blue LED is on.");
    digitalWrite(redLED,LOW);
    digitalWrite(greenLED,LOW);
    digitalWrite(blueLED,HIGH);
  }

  // If the Serial Monitor input is "w", turn on white LED (turn all the LED on)
  if(command == 'w') {
    Serial.println("White LED is on.");
    digitalWrite(redLED,HIGH);
    digitalWrite(greenLED,HIGH);
    digitalWrite(blueLED,HIGH);
  }
}
}
