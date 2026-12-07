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
 /*
  Generieren einer zufälligen Zahl 
  Abgleich Zahl aktuellem Iterationsschritt 
  wenn Zahlen gleich => Fehler 
    Welche Konsequenzen hat ein Fehler 
    Rote LEDs blinken
    Warten auf bestätigung => Fehler Lösung 
    Wie wird Fehler aufgelöst? 
    Betätigen des Hebels 
 */
 void Fehler(){
  randNummer=random(500);

 
 }

  //Party Funktion 

void loop(){
  Blinken();

}
