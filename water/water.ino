void setup() {
  // put your setup code here, to run once:
  pinMode(A0,INPUT);
  pinMode(7,OUTPUT);
  pinMode(8,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int data = analogRead(A0);
  Serial.println(data);
  delay(200);
  
 
  if(data==0)
  {
    digitalWrite(8,HIGH);
    digitalWrite(7,LOW);
  }
  else
  {
    digitalWrite(7,HIGH);
    digitalWrite(8,LOW);
  }


}
