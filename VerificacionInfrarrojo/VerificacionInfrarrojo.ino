const int sensorPin = 50;     

void setup() {
  // Configura el pin del sensor como entrada
  pinMode(sensorPin, INPUT);
  // Inicia la comunicación serie
  Serial.begin(9600);
}

void loop() {
  // Lee el valor del sensor
  int sensorValue = digitalRead(sensorPin);
  
  // Si el valor es bajo (0), significa que el sensor detectó un objeto
  if (sensorValue == LOW) {
    Serial.println("Objeto detectado");
  } else {
    Serial.println("No hay objeto");
  }
  
  delay(200);  // Pausa de 200ms
}
