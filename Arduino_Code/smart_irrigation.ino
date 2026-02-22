int soilPin = A0;
int motorPin = 8;
int moistureThreshold = 500;

void setup() {
  Serial.begin(9600);
  pinMode(motorPin, OUTPUT);
}

void loop() {
  int soilValue = analogRead(soilPin);

  float humidity = random(40,80);
  bool rainExpected = humidity > 70;

  Serial.println(soilValue);

  if(soilValue > moistureThreshold && !rainExpected){
    digitalWrite(motorPin, HIGH);
    Serial.println("Motor ON");
  } else {
    digitalWrite(motorPin, LOW);
    Serial.println("Motor OFF");
  }
  delay(2000);
}