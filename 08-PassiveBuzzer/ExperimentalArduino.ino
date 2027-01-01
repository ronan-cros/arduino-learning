#define buzzer_pin 12

// Musical notes
#define NOTE_C4 262
#define NOTE_D4 294
#define NOTE_E4 330
#define NOTE_G4 392

void setup()
{

}

void loop()
{
    // First note: C4
  tone(buzzer_pin, NOTE_C4);
  delay(500);
  noTone(buzzer_pin);
  
  // Second note: D4
  tone(buzzer_pin, NOTE_D4);
  delay(500);
  noTone(buzzer_pin);
  
  // Third note: E4
  tone(buzzer_pin, NOTE_E4);
  delay(500);
  noTone(buzzer_pin);
  
  // Fourth note: G4
  tone(buzzer_pin, NOTE_G4);
  delay(1000);
  noTone(buzzer_pin);
}
