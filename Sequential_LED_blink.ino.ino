void setup() {
  // put your setup code here, to run once:
    pinMode(13 ,OUTPUT) ;

    pinMode(12,OUTPUT);
    pinMode(11 ,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

  digitalWrite(13 ,HIGH); //for blue LED 
  delay(1000);
  digitalWrite(13 ,LOW);
  delay(1000);
  digitalWrite(12 ,HIGH) ;// for red LED
  delay(500);
  digitalWrite(12 ,LOW) ;
  delay(500);
  digitalWrite(11 ,HIGH)  ; //for green LED 
  delay(250) ;
  digitalWrite(11 ,LOW) ;
  delay(250) ;



}
