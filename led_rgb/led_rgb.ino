void setup() {
  // put your setup code here, to run once:
  pinMode(3, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(10, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  analogWrite(10, 236);
  analogWrite(5, 0);
  analogWrite(3, 140);
  delay(1000);  
  analogWrite(10, 0);
  analogWrite(5, 191);
  analogWrite(3, 243);
  delay(1000);
  analogWrite(10, 255);
  analogWrite(5, 0);
  analogWrite(3, 0);
  delay(1000);
  analogWrite(10, 255);
  analogWrite(5, 255);
  analogWrite(3, 255);
}
