const int buttonPin = 2;
const int ledPin = 13;
const int buzzerPin = 8;

int buttonState = 0;
int ledState = LOW;

// Simplified melody for the chorus "You're my soda pop"
int melody[] = {
  659, 659, 659, 587, 494, 523, 494
};

// Durations for the notes (approximated for rhythm)                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                
int noteDurations[] = {
  8, 8, 8, 8, 8, 8, 4
};

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop() {
  buttonState = digitalRead(buttonPin);

  // Check if the button is currently pressed
  if (buttonState == HIGH) {
    // Turn the LED on
    digitalWrite(ledPin, HIGH);

    // Play the melody continuously
    for (int thisNote = 0; thisNote < 7; thisNote++) {
      int noteDuration = 1000 / noteDurations[thisNote];
      tone(buzzerPin, melody[thisNote], noteDuration);
      
      int pauseBetweenNotes = noteDuration * 1.30;
      delay(pauseBetweenNotes);
      
      noTone(buzzerPin);
    }
  } else {
    // If the button is not pressed
    digitalWrite(ledPin, LOW); // Turn the LED off
    noTone(buzzerPin);        // Stop any sound from the buzzer
  }
}