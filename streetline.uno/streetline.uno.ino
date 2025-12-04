void setup() {
  // put your setup code here, to run once:
  pinMode(A0,INPUT);
  Serial.begin(9600);
  pinMode(9,OUTPUT);
  pinMode(10,OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(10,OUTPUT);
  delay(1000);
  digitalWrite(10,LOW);
  delay(1000);

  for (int i=0;i<255;i=i+10)
  {
    analogWrite(9,i);
    delay(1000);
  }
   for (int i=255;i>0;i=i-10)
  {
    analogWrite(9,i);
    delay(1000);

    int data=analogRead(A0);
  Serial.println(data);
  delay(200);
  }
  delay(500);






  


}
