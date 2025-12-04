void setup() {
  // put your setup code here, to run once:
  pinMode(A0,INPUT);
  pinMode(9,OUTPUT);
  Serial.begin(9600);
 


}

void loop() {
  // put your main code here, to run repeatedly:
  int data=analogRead(A0);
  Serial.println(data);
  if (data>600)
  {
    digitalWrite(9,HIGH);
  }else{
    digitalWrite(9,LOW);
  }
  delay(100);

}
