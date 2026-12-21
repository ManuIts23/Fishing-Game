bool faseVerde(){
    impostaLed(HIGH,LOW,LOW);
    return attesa(random(1500,3200));
}
bool faseGialla(){
    impostaLed(LOW,HIGH,LOW);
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
    return false;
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

    limite=limite -(livello+1)*150;

    if(limite<400){
        limite=400;
    }

    int tempo=0;
    while(tempo<limite){
        aggiorna();

        if(digitalRead(pinBtn)==HIGH){
            float kg = random(pesoMin,pesoMax+1)/100.0;
            pesoTotale= pesoTotale+kg;
            catture= catture+1;

            if(catture%3==0){
                fineTurno("Livello "+string(livello)+"!!");

            }else{
                fineTurno("HA ABBOCCATO",String(kg)+" kg");
            }
            return;
        }

        int tacche=(limite-tempo)*5/limite;
        string bar= "tira -> ";
        for(int i=0;i<5;i++){
            if(i<tacche){
                bar=bar+"#";
            }else {
                bar=bar+"-";
            }
        }
        scrivi(0,"HA ABBACCATO");
        scrivi(1,bar);

        delay(10);
        tempo=tempo+10;



    }
    fineTurno("E' SCAPPATO","OPS....");
}
