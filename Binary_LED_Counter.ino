  int LED_1 = 10 ;
  int LED_2 =11;
  int LED_3 = 12; 
  int LED_4 = 13 ;

  int interval = 3000;



void setup() {
  
pinMode(LED_1 ,OUTPUT) ;
pinMode (LED_2 ,OUTPUT) ;
pinMode(LED_3 ,OUTPUT) ;
pinMode(LED_4 , OUTPUT) ;
}

void loop() {
 
  digitalWrite(LED_1 , LOW) ;
  digitalWrite(LED_2 ,LOW) ;
  digitalWrite(LED_3 , LOW) ; //    FOR NUMBER 0 
  digitalWrite(LED_4 , LOW) ;

  delay(interval) ;


 digitalWrite(LED_1 , HIGH) ;
  digitalWrite(LED_2 ,LOW) ;
  digitalWrite(LED_3 , LOW) ;  //   FOR NUMBER 1 
  digitalWrite(LED_4 , LOW) ;

  delay(interval) ;

   digitalWrite(LED_1 , LOW) ;
  digitalWrite(LED_2 ,HIGH) ;
  digitalWrite(LED_3 , LOW) ; //   FOR NUMBER 2
  digitalWrite(LED_4 , LOW) ;

  delay(interval) ;
  
  
   digitalWrite(LED_1 , HIGH) ;
  digitalWrite(LED_2 ,HIGH) ;
  digitalWrite(LED_3 , LOW) ; // FOR NUMBER 3
  digitalWrite(LED_4 , LOW) ;

  delay(interval) ;
  
  
  
  
   digitalWrite(LED_1 , LOW) ;
  digitalWrite(LED_2 ,LOW) ;
  digitalWrite(LED_3 , HIGH) ; // FOR NUMBER 4 
  digitalWrite(LED_4 , LOW) ;

  delay(interval) ;
  
  
   digitalWrite(LED_1 , HIGH) ;
  digitalWrite(LED_2 ,LOW) ;
  digitalWrite(LED_3 , HIGH) ; // FOR NUMBER 5
  digitalWrite(LED_4 , LOW) ;

  delay(interval) ; 
  
  
  digitalWrite(LED_1 , LOW) ;
  digitalWrite(LED_2 ,HIGH) ;
  digitalWrite(LED_3 , HIGH) ; // FOR NUMBER 6
  digitalWrite(LED_4 , LOW) ;

  delay(interval) ;
  
  
  
   digitalWrite(LED_1 , HIGH) ;
  digitalWrite(LED_2 ,HIGH) ;
  digitalWrite(LED_3 , HIGH) ; // FOR NUMBER 7
  digitalWrite(LED_4 , LOW) ;

  delay(interval) ;
  
  
  
   digitalWrite(LED_1 , LOW) ;
  digitalWrite(LED_2 ,LOW) ;
  digitalWrite(LED_3 , LOW) ; // FOR NUMBER 8
  digitalWrite(LED_4 , HIGH) ;

  delay(interval) ;
  
  
   digitalWrite(LED_1 , HIGH) ;
  digitalWrite(LED_2 ,LOW) ;
  digitalWrite(LED_3 , LOW) ; // FOR NUMBER 9
  digitalWrite(LED_4 , HIGH) ;

  delay(interval) ;
  
  
   digitalWrite(LED_1 , LOW) ;
  digitalWrite(LED_2 ,HIGH) ;
  digitalWrite(LED_3 , LOW) ; // FOR NUMBER 10 
  digitalWrite(LED_4 , HIGH) ;

  delay(interval) ;
  
  
   digitalWrite(LED_1 , HIGH) ;
  digitalWrite(LED_2 ,HIGH) ;
  digitalWrite(LED_3 , LOW) ;// FOR NUMBER 11
  digitalWrite(LED_4 , HIGH) ;

  delay(interval) ;
  
  
   digitalWrite(LED_1 , LOW) ;
  digitalWrite(LED_2 ,LOW) ;
  digitalWrite(LED_3 ,HIGH) ; // FOR NUMBER 12
  digitalWrite(LED_4 , HIGH) ;

  delay(interval) ;
  
  
   digitalWrite(LED_1 , HIGH) ;
  digitalWrite(LED_2 ,LOW) ;
  digitalWrite(LED_3 , HIGH) ; // FOR NUMBER 13
  digitalWrite(LED_4 , HIGH) ;

  delay(interval) ;
  
  
   digitalWrite(LED_1 , LOW) ;
  digitalWrite(LED_2 ,HIGH) ;
  digitalWrite(LED_3 , HIGH) ; // FOR NUMBER 14
  digitalWrite(LED_4 , HIGH) ;

  delay(interval) ; 
  
  
  digitalWrite(LED_1 , HIGH) ;
  digitalWrite(LED_2 ,HIGH) ;
  digitalWrite(LED_3 , HIGH) ; // FOR NUMBER 15
  digitalWrite(LED_4 , HIGH) ;

  delay(interval) ;


  }
