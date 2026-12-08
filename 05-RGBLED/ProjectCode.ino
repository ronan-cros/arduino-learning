// set the variables for each LED pin, button pin, and the value of the brightness of each LED.
int redLED = 6;
int greenLED = 5;
int blueLED = 3;
int leftButton = 9;
int rightButton = 8;
int redBrightness = 255;
int greenBrightness = 0;
int blueBrightness = 0;

void setup() {
  // put your setup code here, to run once:
pinMode(redLED,OUTPUT);
pinMode(greenLED,OUTPUT);
pinMode(blueLED,OUTPUT);
pinMode(leftButton,INPUT_PULLUP);
pinMode(rightButton,INPUT_PULLUP);

// set the red LED on at the beginning, while the blue and green LED are off.
digitalWrite(redLED,HIGH);
digitalWrite(greenLED,LOW);
digitalWrite(blueLED,LOW);
}

void loop() {
  // put your main code here, to run repeatedly:

// when the left button is clicked, the LED becomes more green
if(digitalRead(leftButton) == LOW) {
  if(redBrightness > 100) {
    greenBrightness+= 10;
    redBrightness-= 10;
    analogWrite(redLED,redBrightness);
    analogWrite(greenLED,greenBrightness);
    delay(200);
  }

  // when the red LED is dim and the green LED is bright, the LED shift towards the blue while clicking
  if(redBrightness <= 100) {
    greenBrightness-= 10;
    blueBrightness+= 10;
    analogWrite(blueLED,blueBrightness);
    analogWrite(greenLED,greenBrightness);
    delay(200);
  }
}

// when the right button is clicked, the LED shift towards red light
if(digitalRead(rightButton) == LOW) {
  greenBrightness-= 10;
  redBrightness+= 10;
  analogWrite(redLED,redBrightness);
  analogWrite(greenLED,greenBrightness);
  delay(200);
}
}
