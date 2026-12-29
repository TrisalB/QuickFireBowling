//keys
const int key1 = D10;
const int key2 = D9;
const int key3 = D8;

//motors
const int left = D0;
const int right = D2;

//wheel speed setter
void setSpeed(int leftPercent, int rightPercent) {
  analogWrite(left, leftPercent);
  analogWrite(right, rightPercent);
}

void setup() {
  pinMode(key1, INPUT_PULLUP);
  pinMode(key2, INPUT_PULLUP);
  pinMode(key3, INPUT_PULLUP);

  analogWriteFreq(20000);
  analogWriteRange(100);  // speeds go 0 to 100
  setSpeed(0, 0);
}

void loop() {
  if (digitalRead(key1) == LOW) {
    setSpeed(45, 45);  // slower
  } else if (digitalRead(key2) == LOW) {
    setSpeed(70, 55);  // angled in
  } else if (digitalRead(key3) == LOW) {
    setSpeed(55, 70);  // angled out
  } else {
    setSpeed(0, 0);  // stop
  }
}
