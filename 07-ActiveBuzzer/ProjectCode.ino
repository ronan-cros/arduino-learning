int buzzer = 12;
int rightLED = 5;
int leftLED = 3;

void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
pinMode(buzzer,OUTPUT);
pinMode(rightLED,OUTPUT);
pinMode(leftLED,OUTPUT);
Serial.println("==========================================");
Serial.println("What is 3 + 3?");
}

void loop() {
  // put your main code here, to run repeatedly:
if(Serial.available() > 0) {
  int result1 = Serial.read();
  if(result1 == '6') {
    Serial.println("Great job!");
    delay(500);
    Serial.println("What is 50 - 46?");
    while(1) {
    if(Serial.available() > 0) {
      int result2 = Serial.read();
      if(result2 == '4') {
        Serial.println("Correct!");
        delay(500);
        Serial.println("What is 4̸͝8̸͋2̸̚+̸̿9̸̐1̸̒7̸̕-̸̂3̸͠0̸̈́5̸͌×̸̃6̸̉2̸͒÷̸̌8̸̄4̸͘≠́?̴̔");
        while(1) {
        if(Serial.available() > 2) {
          while(1) {
          digitalWrite(buzzer,HIGH);
          delay(100);
          digitalWrite(buzzer,LOW);
          delay(100);
          digitalWrite(rightLED,HIGH);
          digitalWrite(leftLED,LOW);
          digitalWrite(buzzer,HIGH);
          delay(100);
          digitalWrite(buzzer,LOW);
          delay(100);
          digitalWrite(rightLED,LOW);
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
