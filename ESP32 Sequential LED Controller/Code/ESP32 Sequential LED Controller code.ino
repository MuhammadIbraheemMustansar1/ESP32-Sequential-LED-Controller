void setup(){
  pinMode(2,OUTPUT);
  pinMode(4,OUTPUT);
  pinMode(19,OUTPUT);
  pinMode(23,OUTPUT);
}
void loop(){
  digitalWrite(2,HIGH);
  delay(100);
  digitalWrite(2,LOW);
  delay(100);
  digitalWrite(4,HIGH);
  delay(100);
  digitalWrite(4,LOW);
  delay(100);
  digitalWrite(19,HIGH);
  delay(100);
  digitalWrite(19,LOW);
  delay(100);
  digitalWrite(23,HIGH);
  delay(100);
  digitalWrite(23,LOW);
  delay(100);
  for (int i=0;i<3;i++){
      digitalWrite(2,HIGH);
  delay(50);
  digitalWrite(2,LOW);
  delay(50);
  digitalWrite(4,HIGH);
  delay(50);
  digitalWrite(4,LOW);
  delay(50);

  }
  delay(100);
    for (int i=0;i<3;i++){
        digitalWrite(19,HIGH);
  delay(50);
  digitalWrite(19,LOW);
  delay(50);
  digitalWrite(23,HIGH);
  delay(50);
  digitalWrite(23,LOW);
  delay(50);
    }
}