
#include <LiquidCrystal.h>
#include <Servo.h>

LiquidCrystal lcd(12, 11, 9, 8, 7, 6);
Servo servo;

 int ledVerde=4, ledGiallo=3,ledRosso=2;
 int pinServo =10,pinBtn=5, pintPot=A0;

int profondita=0;
int zona=0;
float pesoTotale=0;
int catture=0;

void scrivi(int riga, string testo){

  lcd.setCursor(0,riga);
  lcd.print(testo);

  for(int i=testo.length();i<16;i++){
    lcd.print(" ");
  }

}
void impostaLed(int v , int g , int r){
  digitalWrite(ledVerde,v);
  digitalWrite(ledGiallo,v);
  digitalWrite(ledRosso,v);

}
void aggiorna(){
  int pot= analogRead(pinPot);
  int angolo=map(pot,0,1023,0,180);
  servo.write(angolo);

  profondita= map(pot,0,1023,0,10);
  inf(profondita<=10){
    zona=0;
  }else if(profondita<=20){
    zona=1;
  }else zona=2;

}
string nomeZona(){
  if(zona==0 )return "costa";
  if(zona==1) return "medio";
  return "abisso";
}


}
void fineTurno(string r1,string r2){
  impostaLed(LOW,LOW,LOW);
  scrivi(0,r1);
  scrivi(1,r2)
  delay(1000);

}

void setup() {
  lcd.begin(16,2)
  scrvi(0,"Fishing Game")

  pinMode(ledVerde,OUTPUT);
  pinMode(ledGiallo,OUTPUT);
  pinMode(ledROsso,OUTPUT);
  pinMode(pintBtn,INPUT);

  servo.attack(pinservo);
  servo.write(0);

  randomSeed(analogRead(A1));
  delay(1000):

}

void loop() {
  // put your main code here, to run repeatedly:

}
