
#include <Servo.h>

Servo myServo;

int pirPin = 2;
int servoPin = 9;

void setup() {
  pinMode(pirPin, INPUT);

  myServo.attach(servoPin);
  myServo.write(0);

  Serial.begin(9600);

  delay(30000); // PIR sensor stabilization
}

void loop() {

  int motion = digitalRead(pirPin);

  if (motion == HIGH) {
    Serial.println("Motion Detected!");

    myServo.write(180);
  }
  else {
    Serial.println("No Motion!");

    myServo.write(0);
  }

  delay(200);
}
