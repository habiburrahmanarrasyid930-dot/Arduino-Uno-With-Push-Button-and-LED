#include <Arduino.h>


int buttonPin = 2;   
int ledRedPin = 8;  

int button2Pin = 4; 
int ledGreenPin = 10; 

// Variabel untuk menyimpan status tombol
bool buttonState1 = false;
bool buttonState2 = false;

void setup() {
  pinMode(ledRedPin, OUTPUT);  
  pinMode(buttonPin, INPUT);  

  pinMode(ledGreenPin, OUTPUT); 
  pinMode(button2Pin, INPUT);  

 
  Serial.begin(9600);
  Serial.println("Program push button dimulai.");
}

void loop() {

 
  buttonState1 = digitalRead(buttonPin);
  buttonState2 = digitalRead(button2Pin);

 
  if (buttonState1 == HIGH) {
    Serial.println("LED Merah Menyala");

    
    digitalWrite(ledRedPin, HIGH);

    
    delay(200);
  } else {
    Serial.println("LED Merah Mati");

    digitalWrite(ledRedPin, LOW);

    delay(200);
  }

  
  if (buttonState2 == HIGH) {
    Serial.println("LED Hijau Menyala");


    digitalWrite(ledGreenPin, HIGH);

    
    delay(200);
  } else {
    Serial.println("LED Hijau Mati");

   
    digitalWrite(ledGreenPin, LOW);

    
    delay(200);
  }
}
