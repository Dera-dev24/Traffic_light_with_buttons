const int redLed = 9;
const int yellowLed = 10;
const int greenLed = 8;
const int button = 7;
int buttonClicks = 1;

void setup() {
  pinMode(redLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(button, INPUT_PULLUP);

}

void loop() {
  if (digitalRead(button) == LOW){
    ++buttonClicks;
  }else if (digitalRead(button) == LOW && buttonClicks == 1){
    digitalWrite(redLed, HIGH);
  }else if (digitalRead(button) == LOW && buttonClicks == 2){
    digitalWrite(greenLed, HIGH);
  }else if (digitalRead(button) == LOW && buttonClicks == 3){
    digitalWrite(greenLed, HIGH);
  }else{
    buttonClicks = 1;
  }

}
