
const int joyX = 34;
const int joyY = 35;

int xValue = 0;
int yValue = 0;
int deadzone = 200;
int default_speed = 50;
void setup() {
  motor_setup();
  Serial.begin(115200);
  pinMode(15, INPUT);
  pinMode(16, INPUT);

  // ADC pins do not need pinMode
  Serial.println("ESP32 Joystick Reading Started");
}

void loop() {
  xValue = analogRead(joyX);  // 0 - 4095
  yValue = analogRead(joyY);  // 0 - 4095
  int button_up = digitalRead(16);
  int button_down = digitalRead(15);


  Serial.print("X: ");
  Serial.print(xValue);
  Serial.print(" | Y: ");
  Serial.println(yValue);
  if (button_up == 0) {
    default_speed += 5;
    delay(200);
  }
  if (button_down == 0) {
    default_speed -= 5;
    delay(200);
  }
  Serial.println("Speed ");
  Serial.println(default_speed);

  if(yValue <2048 - deadzone){
    int speed = map(yValue, 2048,0, 0,default_speed);
    forward(speed);
  }else if (yValue > 2048 + deadzone){
    int speed = map(yValue, 2048, 4095, 0, default_speed);
    backward(speed);
  }
  else if(xValue <2048 - deadzone){
    int speed = map(xValue, 2048,0, 0,default_speed);
    turnRight(speed);
  }else if (xValue > 2048 + deadzone){
    int speed = map(xValue, 2048, 4095, 0, default_speed);
    turnLeft(speed);
  }else{
    stop();
  }
  delay(200);
}

