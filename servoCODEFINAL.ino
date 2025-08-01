#include <Servo.h>

Servo myservo; //Create Servo Object

const int sensorPin = A0; //Analog pin connected to the IR sensor
const int servoPin = 9; //connects servopin to 9 on arduino board

void setup() {
  // put your setup code here, to run once
Serial.begin(9600); //speed of baud rate
 myservo.attach(servoPin); // Attach servo once during setup
}

void loop() {
  // put your main code here, to run repeatedly:
int sensorValue = analogRead(sensorPin); //read

int mappedValue = map(sensorValue, 0, 1023, 255, 0); //range

Serial.println(mappedValue); //prints the value of the sensor

myservo.write(mappedValue);
delay(200); //0.2 seconds
}
