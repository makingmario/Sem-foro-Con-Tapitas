#define LedRojo 12
#define LedAmarillo 11
#define LedVerde 10

void setup() {
 pinMode(LedRojo,OUTPUT);//Rojo
 pinMode(LedAmarillo,OUTPUT);//Amarillo 
 pinMode(LedVerde,OUTPUT);//Verde

digitalWrite(LedRojo,LOW);
digitalWrite(LedAmarillo,LOW);
digitalWrite(LedVerde,LOW);
}

void loop() {
 
digitalWrite(LedRojo,HIGH);
digitalWrite(LedAmarillo,LOW);
digitalWrite(LedVerde,LOW);
delay(4000);

digitalWrite(LedRojo,HIGH);
digitalWrite(LedAmarillo,HIGH);
digitalWrite(LedVerde,LOW);
delay(2000);

digitalWrite(LedRojo,LOW);
digitalWrite(LedAmarillo,LOW);
digitalWrite(LedVerde,HIGH);
delay(4000);

digitalWrite(LedRojo,LOW);
digitalWrite(LedAmarillo,HIGH);
digitalWrite(LedVerde,LOW);
delay(2000);
}
