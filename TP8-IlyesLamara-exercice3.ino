int ledVerte = 2;
int ledRouge = 4;
char mode;

void setup() {
  Serial.begin(9600);

  pinMode(ledVerte, OUTPUT);
  pinMode(ledRouge, OUTPUT);

  Serial.println("Choisissez un mode : 0, 1, 2 ou 3");
}

void loop() {

  // Lecture de la commande du moniteur série
  if (Serial.available() > 0) {

    mode = Serial.read();

    // À compléter 
    switch (mode) {

       case '0':
        // Éteindre les deux DEL
      Serial.println ("Mode 0 selectionne");
      digitalWrite(ledVerte, LOW);
        digitalWrite(ledRouge, LOW);
        break;
      
      case '1':
        // Allumer uniquement la DEL verte
      Serial.println ("Mode 1 selectionne");
      digitalWrite(ledVerte, HIGH);
      digitalWrite(ledRouge, LOW);
        break;

      case '2':
        // Allumer uniquement la DEL rouge
      Serial.println ("Mode 2 selectionne");
      digitalWrite(ledRouge, HIGH);
      digitalWrite(ledVerte, LOW);
      break;

      case '3':
        // Faire clignoter les deux DEL 3 fois
        // Utiliser une boucle for
 Serial.println ("Mode 3 selectionne");
      for(int compteur = 0; compteur < 3; compteur++)
      { 
      digitalWrite(ledRouge, HIGH);
       digitalWrite(ledVerte, HIGH);
      delay(500);
       digitalWrite(ledRouge, LOW);
       digitalWrite(ledVerte, LOW);
       delay(500);
       }
     break;

      default:
        // Afficher "Mode invalide"
      Serial.println ("Mode invalide");
        break;
    }
  }
}