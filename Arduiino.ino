
int sensorValue = 0;        // value read from the sensor
int outputValue = 0;        // scaled value

void setup() {
  // put your setup code here, to run once:
    Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  // read the analog in value:
  sensorValue = analogRead(A0);
  // map it to the range of the analog out:
  outputValue = map(sensorValue, 0, 750, 255, 0);

// print the results to the Serial Monitor:
  //Serial.print("sensor = ");
  //Serial.print(sensorValue);
  //Serial.print("\t output = ");
  Serial.println(outputValue);
  //Wait 1 second (delay)
  delay(500);
}
