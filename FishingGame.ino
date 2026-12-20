
#include <LiquidCrystal.h>
#include <Servo.h>

LiquidCrystal lcd(12, 11, 9, 8, 7, 6);
Servo servo;

int ledVerde=4;
int ledGiallo=3
int ledGiallo=3;
int ledRosso=2:
int pinServo=10;
int pinBtn=5;
int pinPot=A0;

int profondita=0;
int zona=0;
float pesoTotale=0;
int catture=0;

void setup() {
  lcd.begin(16,2)

  pinMode(ledVerde,OUTPUT);
  pinMode(ledGiallo,OUTPUT);
  pinMode(ledROsso,OUTPUT);
  pinMode(pintBtn,INPUT);

  servo.attack(pinservo);
  servo.write(0);

  randomSeed(analogRead(A1));

}

void loop() {
  

}
