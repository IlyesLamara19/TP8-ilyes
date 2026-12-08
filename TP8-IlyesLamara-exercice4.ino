/*
 * Crée par Sara Dabbebi - 243-C13 – Logique et programmation
 * Date : 21 novembre 2026
 */

const int ledVerte = 2;
const int ledRouge = 4;
const int bouton = 7;

int etat = 0;

void setup() {
  Serial.begin(9600);

  pinMode(ledVerte, OUTPUT);
  pinMode(ledRouge, OUTPUT);
  pinMode(bouton, INPUT);

  digitalWrite(ledVerte, LOW);
  digitalWrite(ledRouge, LOW);

  Serial.println("Etat 0 : En attente");
}

void loop() {

  if (digitalRead(bouton) == HIGH) {

    // Passer à l'état suivant
    etat = etat + 1;

    if (etat > 2) {
      etat = 0;
    }

    // Attendre que le bouton soit relâché
    while (digitalRead(bouton) == HIGH) {
    }

    // Sélectionner le fonctionnement
    switch (etat) {

      case 0:
        digitalWrite(ledVerte, LOW);
        digitalWrite(ledRouge, LOW);
        Serial.println("Etat 0 : En attente");
        break;

      case 1:
        digitalWrite(ledVerte, HIGH);
        digitalWrite(ledRouge, LOW);
        Serial.println("Etat 1 : Disponible");
        break;

      case 2:
        digitalWrite(ledVerte, LOW);
        Serial.println("Etat 2 : Occupe");

        // Faire clignoter la DEL rouge 3 fois
        for (int i = 0; i < 3; i++) {
          digitalWrite(ledRouge, HIGH);
          delay(500);

         digitalWrite(ledRouge, LOW);
         delay(500);
   
        }
      
        digitalWrite(ledRouge, HIGH);
        break;
        }
    
    delay(50);
  }
}