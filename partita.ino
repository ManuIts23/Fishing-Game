void menu(){
    impostaLed(LOW,LOW,LOW);
    scrivi(0,"FISHING GAME");
    scrivi(1,"premi per iniziare");

    while(digitalRead(pinBtn)==LOw){
        delay(10);
    }
    aspettaRilascio();

    pesoTotale=0;
    catture=0;
    livello=0;

    scrivi(0,"LET GOOO");
    scrivi(1,"");
    delay(1000);
}
void fineTurno(string r1,string r2){
    impostLed(LOW,LOW,LOW);
    scrivi(0,r1);
    scrivi(1,r2);
    dellay(2000);
    aspettaRilascio();
}