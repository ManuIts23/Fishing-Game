void impostaLed(int v,int g,int r){
    digitalWrite(ledVerde,v);
    digitalWrite(ledGiallo,g);
    digitalWrite(ledRosso,r);
}

void aggiorna(){
    int pot= analogRead(pinPot);
    int angolo= map(pot,0,1023,0,180);
    servo.Write(angolo);

    profondita= map(pot,0,1023,0,30);
    if(profondita<=10){
        zona=0:
    }else if(profondita<=20){
        zona=1;
    }else zona=2;
}
void aspettaRilascio(){
    while(digitalRead(pinBtn==HIGH)){
        delay(10);
    }
    delay(50);
}

bool attesa(int ms){
    int tempo=0;
    while(tempo< ms){
        aggiorna();
    
    if(tempo%100==0){
        mostraStato();
    }
    if(digitalRead(pinBtn)==High){
        return true;
    }
    delay(10);
    tempo=tempo+10;
    }
    return false;
}