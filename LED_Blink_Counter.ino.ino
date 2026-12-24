  
  // GLOBAL VARIABLES
  
  int greenblink = 2 ; // for pin 11 
  int redblink = 4 ; // for pin 12 
  int blueblink = 6 ; // for pin 13 


void setup() {
  // put your setup code here, to run once:
  pinMode(13,OUTPUT) ;
  pinMode (12 ,OUTPUT) ;
  pinMode(11 ,OUTPUT) ;
  
}

void loop() {
  // put your main code here, to run repeatedly:
  for (int i =0 ; i<blueblink ; i++) 
  {
    digitalWrite (13 , HIGH) ;
    delay (500) ;
    digitalWrite(13 , LOW) ;
    delay(500) ;
  }
  for (int i = 0 ;i<redblink ;i++)
  {
    digitalWrite(12 , HIGH) ;
    delay(500) ;
    digitalWrite(12 ,LOW) ;
    delay(500) ;
  }
  for (int i =0 ;i <greenblink ; i++) 
    {
      digitalWrite(11, HIGH);
      delay(500) ;
      digitalWrite(11 ,LOW) ;
      delay(500) ; 
    }
       
}
