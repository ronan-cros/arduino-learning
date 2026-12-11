int buzzer = 12;

void setup() {
  // put your setup code here, to run once:
pinMode(buzzer,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
unsigned char i;
while(1) {
  // Output a frequency
  for(i = 0; i < 80; i++) {
    digitalWrite(buzzer,HIGH);
    delay(1); // Wait for 1ms
    digitalWrite(buzzer,LOW);
    delay(1); // Wait for 1ms
  }
  for(i = 0; i < 100; i++) {
    digitalWrite(buzzer,HIGH);
    delay(2); // Wait for 1ms
    digitalWrite(buzzer,LOW);
    delay(2); // Wait for 1ms
  }
}
}
