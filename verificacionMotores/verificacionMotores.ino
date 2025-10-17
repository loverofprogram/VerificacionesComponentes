// VERIFICACIÓN DE MOTORES

const int ln1 = 4;
const int ln2 = 5;
const int enA = 9;
const int ln3 = 6;
const int ln4 = 7;
const int enB = 10;


void setup() {
  // put your setup code here, to run once:
  pinMode(ln1, OUTPUT);
  pinMode(ln2, OUTPUT);
  pinMode(enA, OUTPUT);
  pinMode(ln3, OUTPUT);
  pinMode(ln4, OUTPUT);
  pinMode(enB, OUTPUT);

  analogWrite(enA, 255);
  analogWrite(enB, 255);

}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(ln1, HIGH);
  digitalWrite(ln2, LOW);
  digitalWrite(ln3, HIGH);
  digitalWrite(ln4,LOW);
  delay(2000);
}
