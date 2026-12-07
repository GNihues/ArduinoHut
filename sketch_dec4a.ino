// Konstanten
int PinRot = 12;
int PinGruen = 11;
int ZeitLeucht = 500;  //In Millisekunden
int ZeitAus = 100;

//Test Kippschalter
int PinLOW = 2;
int PinHIGH = 5;

void setup() {
  pinMode(PinRot, OUTPUT);
  pinMode(PinGruen, OUTPUT);
  pinMode(PinLOW, INPUT);
  pinMode(PinHIGH, OUTPUT);
  Serial.begin(9600);
}
// Selbstgschriebene Funktionen 
//Taster Test Funktion
// Hat zumindest von der Ausgabe her funktioniert, aber falsche Werte ausgegeben denke das Potential wird nicht vernünftig gehalten mit dme Mini Widerstand da 
 void TasterTest (){
  if (digitalRead(PinLOW) == HIGH) {
    Serial.println("Taster gedrueckt");
  } else {
    Serial.println("Taster nicht gedrueckt");
  }
  delay(500);
  }

// Blinken Funktion
// Zeiten können oben angepasst werden, müsste noch entsprechend verkabelt werden 
// TODO: sollte wahrscheinlich generalisiert werden, dass man das quasi in der FUnktion übergibt, was wie blinken soll 
  void Blinken(){
  digitalWrite(PinRot,HIGH);
  digitalWrite(PinGruen,HIGH);
  delay(ZeitLeucht);

  digitalWrite(PinRot,LOW);
  digitalWrite(PinGruen,LOW);
  delay(ZeitAus);
}
 
 // Random Fehler Funktion
 void Fehler(){
  randNummer=random(500);
  /*LEDs Grün => z.B Pin X gibt aus 
  iterieren
  wenn iteration = nummer => Fehler 
    wie wird Fehler ausgelöst? was bedeutet das? 
    LEDs werden rot => Dafür Funktion schreiben 
    z.B Pin Y gibt jetzt aus 
  Schalter wird betätigt => zurück zu Ausgangsfunktion mit neuer random Nummer
  loopen

  Habs mal von ner KI generieren lassen kp wie gut das ist:
  const int highPin = 7;
const int tasterPin = 2;

int zufallszahl;
int iteration;
bool fehlerAktiv = false;
bool tasterVorherGedrueckt = false;

void neuerDurchlauf() {
  zufallszahl = random(1, 501);  // Zahl von 1 bis 500
  iteration = 0;
  fehlerAktiv = false;

  Serial.println();
  Serial.println("GRUEN: Neuer Durchlauf gestartet");
  Serial.print("Fehler tritt bei Iteration ");
  Serial.println(zufallszahl);
}

void Fehler() {
  fehlerAktiv = true;
  Serial.println("ROT: Fehler ausgeloest! Warte auf Taster.");
}

void setup() {
  Serial.begin(9600);

  pinMode(highPin, OUTPUT);
  digitalWrite(highPin, HIGH);

  pinMode(tasterPin, INPUT);

  randomSeed(analogRead(A0));  // A0 dabei unbeschaltet lassen
  neuerDurchlauf();
}

void loop() {
  bool tasterGedrueckt = (digitalRead(tasterPin) == HIGH);

  if (fehlerAktiv) {
    // Nur auf einen neuen Tastendruck reagieren
    if (tasterGedrueckt && !tasterVorherGedrueckt) {
      Serial.println("Taster gedrueckt: Fehler zurueckgesetzt");
      neuerDurchlauf();
    }
  } else {
    iteration++;

    Serial.print("Iteration: ");
    Serial.println(iteration);

    if (iteration == zufallszahl) {
      Fehler();
    }

    delay(100);
  }

  tasterVorherGedrueckt = tasterGedrueckt;
}
    */
 }

  //Party Funktion 

void loop(){
  Blinken();

}
