bool faseVerde(){
    impostaLed(HIGH,LOW,LOW);
    return attesa(random(1500,3200));
}
bool faseGialla(){
    impostaLed(Low,HIGH,LOW);
    return attesa(random(1200,2200));
}
bool finta(){
    if(random(0,100)<60){
        for(int i=0;i<5;i++){
            digitalWrite(ledGiallo,LOW);
            if(attesa(60)){
                return true;
            }
            digitalWrite(ledGiallo,HIGH);
            if(attesa(60)){
                return true;
            }
        }
    }
}

void fasePesca(){
    impostaLed(LOW,LOW,HIGH);
    int zonaPesca= zona;

    int limite;
    int pesoMin;
    int pesoMax;

    if(zonaPesca==0){
        limite=2000;
        pesoMin=10;
        pesoMax=80;
    }
    else if(zonaPesca==1){
        limite=1500;
        pesoMin=67;
        pesoMax=200;
    }
    else {
        limite=1100;
        pesoMin=120;
        pesoMax=400;
    }

    limite=limite -(livello)*150;

    if(limite<400){
        limite=400;
    }

    int tempo=0;
    while(tempo<limite){
        aggiorna();
    }
}