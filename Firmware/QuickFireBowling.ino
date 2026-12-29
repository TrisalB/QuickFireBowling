// Quick Fire Bowling Machine firmware
// Board: Seeed XIAO RP2040 (Arduino C++)
//
// Hold a key to spin the wheels. Let go to stop.

// Keys (each one connects its pin to GND when pressed)
const int KEY1 = D10;  // slower
const int KEY2 = D9;   // angled in
const int KEY3 = D8;   // angled out

// Motors (these pins go to IN1 on each motor driver, IN2 goes to GND)
const int LEFT_MOTOR = D0;
const int RIGHT_MOTOR = D2;

// Set the wheel speeds, from 0 (stopped) to 100 (full speed)
void setSpeed(int leftPercent, int rightPercent) {
  analogWrite(LEFT_MOTOR, leftPercent);
  analogWrite(RIGHT_MOTOR, rightPercent);
}

void setup() {
  // An untouched key reads HIGH. A held key reads LOW.
  pinMode(KEY1, INPUT_PULLUP);
  pinMode(KEY2, INPUT_PULLUP);
  pinMode(KEY3, INPUT_PULLUP);

  analogWriteFreq(20000);  // 20 kHz, too high to hear
  analogWriteRange(100);   // lets us use 0 to 100 for speed
  setSpeed(0, 0);          // start with both wheels stopped
}

void loop() {
  if (digitalRead(KEY1) == LOW) {
    setSpeed(45, 45);  // slower
  } else if (digitalRead(KEY2) == LOW) {
    setSpeed(70, 55);  // angled in
  } else if (digitalRead(KEY3) == LOW) {
    setSpeed(55, 70);  // angled out
  } else {
    setSpeed(0, 0);    // no key held, so stop
  }
}
