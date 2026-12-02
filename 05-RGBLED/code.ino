#define RED 11
#define GREEN 10
#define BLUE 9
int redValue = 255;
int blueValue = 0;
int greenValue = 0;

void setup() {
  // put your setup code here, to run once:
pinMode(RED,OUTPUT);
pinMode(GREEN,OUTPUT);
pinMode(BLUE,OUTPUT);
digitalWrite(RED,HIGH);
digitalWrite(GREEN,LOW);
digitalWrite(BLUE,LOW);
}

void loop() {
  // put your main code here, to run repeatedly:
for(int i = 0; i < 170; i+= 1) {
  redValue-= 1;
  greenValue+= 1;
  analogWrite(RED,redValue);
  analogWrite(GREEN, greenValue);
  delay(50);
}
for(int i = 0; i < 255; i+= 1) {
  greenValue-= 1;
  blueValue+= 1;
  analogWrite(GREEN,greenValue);
  analogWrite(BLUE, blueValue);
  delay(50);
}
}
