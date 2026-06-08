int readPin = A1;
int LEDpin = 11;
int readVal;
float ledV;

void setup() {
  // put your setup code here, to run once:
  pinMode(readPin, INPUT);
  pinMode(LEDpin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  readVal = analogRead(readPin);
  ledV = (255.0/1023.0) * readVal;
  analogWrite(LEDpin, ledV);
  Serial.println(ledV);
}
