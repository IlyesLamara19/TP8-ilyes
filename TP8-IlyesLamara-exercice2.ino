void setup() {
 Serial.begin(9600);

  int compteur = 10;
  
  while (compteur >= 0) {  
 Serial.println(compteur);
 delay(1000);
 compteur--;
}
  
  Serial.println("Fin!");
  }



void loop() {
  }