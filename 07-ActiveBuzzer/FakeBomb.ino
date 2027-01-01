int buzzer = 12;
int rightLED = 5;
int leftLED = 3;
int delays = 300;

void setup() {
  // put your setup code here, to run once:
// Initialise the serial monitor at a baud rate of 115200
Serial.begin(115200);

// Set the pins as outputs
pinMode(buzzer,OUTPUT);
pinMode(rightLED,OUTPUT);
pinMode(leftLED,OUTPUT);

// Print the starting question
Serial.println("==========================================");
Serial.println("What is 3 + 3?");
}

void loop() {
  // put your main code here, to run repeatedly:

// Input the correct answer to progress the game
if(Serial.available() > 0) {
  int result1 = Serial.read();
  if(result1 == '6') {
    Serial.println("Great job!");
    delay(500);
    Serial.println("What is 50 - 46?");

// Keep the program stuck on the next question instead of going back to the previous question
    while(1) {

// If the second answer is 4, move to the next question
    if(Serial.available() > 0) {
      int result2 = Serial.read();
      if(result2 == '4') {
        Serial.println("Correct!");
        delay(500);
        Serial.println("What is 4̸͝8̸͋2̸̚+̸̿9̸̐1̸̒7̸̕-̸̂3̸͠0̸̈́5̸͌×̸̃6̸̉2̸͒÷̸̌8̸̄4̸͘≠́?̴̔");

// Keep the program stuck on the next question instead of going back to the previous question
        while(1) {

// When something is inputted, activate the buzzer and LEDs for an infinite amount of time
        if(Serial.available() > 0) {
          for(int i = 0; i < 14; i+= 1) { // Decrease the frequency of the buzzer until the delay between each sound reaches 20ms.
            delays-= 10;
            digitalWrite(buzzer,HIGH);
            delay(delays);
            digitalWrite(buzzer,LOW);
            delay(delays);
            digitalWrite(rightLED,HIGH);
            digitalWrite(leftLED,LOW);
            delays-= 10;
            digitalWrite(buzzer,HIGH);
            delay(delays);
            digitalWrite(buzzer,LOW);
            delay(delays);
            digitalWrite(leftLED,HIGH);
            digitalWrite(rightLED,LOW);
            }
          delays-= 10; // Reduce the delay to 10ms.
          digitalWrite(buzzer,HIGH);
          delay(delays);
          digitalWrite(buzzer,LOW);
          delay(delays);
          digitalWrite(leftLED,HIGH);
          digitalWrite(rightLED,LOW);
          while(1) { // Keep the buzzer on and the light on forever without changing frequency.
            digitalWrite(buzzer,HIGH);
            delay(delays);
            digitalWrite(buzzer,LOW);
            delay(delays);
            digitalWrite(rightLED,HIGH);
            digitalWrite(leftLED,HIGH);
          }
        }
        }
      }
    }
    }
  }
}
}
