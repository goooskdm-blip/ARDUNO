#define LED0 17
#define LED1 2
#define LED2 15
#define LED3 12

int led[4] = { LED0, LED1, LED2, LED3 };

int a = 0;

void setup() {

  for (int i = 0; i <= 3; i++) {

    pinMode(led[i], output);
    digitalWrite(led[i] HIGH);
  }

}

  void loop() {

    digitalWrite(led[a] LOW);
    delay(50);

    digitalWrite(led[a] HIGH);
  }

   a++ ;

   if(a > 3){
    
    a = 0 ;

   }




