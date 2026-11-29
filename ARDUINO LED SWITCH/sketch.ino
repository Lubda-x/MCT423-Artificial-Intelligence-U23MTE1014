void setup() {
  // put your setup code here, to run once:

  pinMode(2, INPUT_PULLUP);
  pinMode(8, OUTPUT);

}

void loop() {
  if (digitalRead(2) == LOW){
    digitalWrite(8, HIGH);
  }else{
    digitalWrite(8, LOW);
  };
  // put your main code here, to run repeatedly:

}
