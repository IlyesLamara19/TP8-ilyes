void setup() {
 Serial.begin(9600);
}

void loop() 
{
  for (int compteur = 1; compteur <= 10; compteur++) 
  {
 Serial.println(compteur);
 delay(500);
    
    }
  
    Serial.println("Fin!");
}