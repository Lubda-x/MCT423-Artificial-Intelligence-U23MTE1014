#define LEDPIN 2
#define PUSHBUTTONPIN 4

void setup() {
  // put your setup code here, to run once:
  pinMode(2, OUTPUT);
  pinMode(4, INPUT_PULLUP);
  Serial.begin(115200);
  Serial.println("Hello, ESP32!");
}

void loop() {

  if (digitalRead(4) == LOW){
    digitalWrite(2, HIGH);
  }else{
    digitalWrite(2, LOW);
  }
  // put your main code here, to run repeatedly:
  delay(10); // this speeds up the simulation
}
