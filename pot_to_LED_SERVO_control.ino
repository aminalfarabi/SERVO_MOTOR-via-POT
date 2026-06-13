#include <Servo.h>

Servo myServo;

const int potPin = A0;
const int servoPin = 9;
const int ledPin = 11;   // PWM pin

void setup()
{
    myServo.attach(servoPin);
    pinMode(ledPin, OUTPUT);
}

void loop()
{
    int potValue = analogRead(potPin);

    int angle = map(potValue, 0, 1023, 0, 180);
    myServo.write(angle);

    int brightness = map(potValue, 0, 1023, 0, 255);
    analogWrite(ledPin, brightness);

    delay(15);
}