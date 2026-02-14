/*toggle LED*/

void setup() 
{
 //config pin13 as the output pin
 pinMode(13,OUTPUT);

}

void loop() {
  // turn ON LED
  digitalWrite(13,HIGH);
  //delay
  delay(1000);

  // turn OFF LED
  digitalWrite(13,LOW);
  //delay
  delay(1000);

}
