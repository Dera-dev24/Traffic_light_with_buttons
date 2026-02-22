const int redLed = 9;
const int yellowLed = 10;
const int greenLed = 8;
const int button = 7;
int buttonClicks = 0;
bool lastButtonState = HIGH;

void setup() {
  pinMode(redLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(button, INPUT_PULLUP);

}

void loop() {

  bool currentButtonState = digitalRead(button);

  if (lastButtonState == HIGH && currentButtonState == LOW){
    ++buttonClicks;
    
    if (buttonClicks > 3){
      buttonClicks = 1;
    }

    delay (400);
  }

  lastButtonState = currentButtonState;

  if (buttonClicks == 1){
    digitalWrite(redLed, HIGH);
    digitalWrite(yellowLed, LOW);
    digitalWrite(greenLed, LOW);
    delay(1000);
  }else if (buttonClicks == 3){
    digitalWrite(greenLed, HIGH);
    digitalWrite(yellowLed, LOW);
    digitalWrite(redLed, LOW);
    delay(1000);
  }else if (buttonClicks == 2){
    digitalWrite(yellowLed, HIGH);
    digitalWrite(greenLed, LOW);
    digitalWrite(redLed, LOW);
    delay(1000);
  }
}  
