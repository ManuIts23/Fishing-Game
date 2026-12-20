void scrivi(int riga, string testo){
    lcd.setcursor(0,riga);
    lcd.print(testo);
    for(int i=testo.length();i<16;i++){
        lcd.print(" ");
    }
}

string nomeZona(){
    if(zona==0) return "costa";
    if(zona==1)return"medio";
    return "abisso";

}
void mostraStato(){
    scrivi(0,string(pronfondita)+ "m "+nomeZona()+ "L" +string(livello));
    scrivi (1,"tot: "+string(pesoTotale)+"p:" +string(catture));
}