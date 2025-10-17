// SENSOR ULTRASONICO

// Definir los pines para el sensor ultrasónico
const int trigCentro = 38;
const int echoCentro = 40;

const int trigDer = 9;
const int echoDer = 8;

const int trigIzq = 44;
const int echoIzq = 46;


// Variable para almacenar la duración de la señal ultrasónica
long durationCentro;
int distanceCentro;

long durationDer;
int distanceDer;

long durationIzq;
int distanceIzq;

void setup() {
  // Iniciar la comunicación serial para enviar los datos
  Serial.begin(9600);
  
  // Configurar los pines del sensor
  pinMode(trigCentro, OUTPUT);
  pinMode(echoCentro, INPUT);

  pinMode(trigDer, OUTPUT);
  pinMode(echoDer, INPUT);

  pinMode(trigIzq, OUTPUT);
  pinMode(echoIzq, INPUT);
}

void loop() {
  // Enviar un pulso de 10 microsegundos para activar el sensor
  digitalWrite(trigCentro, LOW);  // Asegurarse de que esté LOW primero
  delayMicroseconds(2);         // Esperar 2 microsegundos
  digitalWrite(trigCentro, HIGH);  // Enviar pulso
  delayMicroseconds(10);        // Mantener el pulso durante 10 microsegundos
  digitalWrite(trigCentro, LOW);   // Terminar el pulso

  // Leer la duración del pulso que regresa
  durationCentro = pulseIn(echoCentro, HIGH);

  // Calcular la distancia en centímetros
  distanceCentro = durationCentro * 0.0344 / 2; // La velocidad del sonido es 0.0344 cm/us

  // Mostrar la distancia en el monitor serial
  Serial.print("Distancia Centro: ");
  Serial.print(distanceCentro);
  Serial.println(" cm");

  // Esperar 500 milisegundos antes de hacer otra medición
  delay(500);

// DIVISION DERECHA

  digitalWrite(trigDer, LOW);  // Asegurarse de que esté LOW primero
  delayMicroseconds(2);         // Esperar 2 microsegundos
  digitalWrite(trigDer, HIGH);  // Enviar pulso
  delayMicroseconds(10);        // Mantener el pulso durante 10 microsegundos
  digitalWrite(trigDer, LOW);   // Terminar el pulso

  // Leer la duración del pulso que regresa
  durationDer = pulseIn(echoDer, HIGH);

  // Calcular la distancia en centímetros
  distanceDer = durationDer * 0.0344 / 2; // La velocidad del sonido es 0.0344 cm/us

  // Mostrar la distancia en el monitor serial
  Serial.print("Distancia Derecha: ");
  Serial.print(distanceDer);
  Serial.println(" cm");

  // Esperar 500 milisegundos antes de hacer otra medición
  delay(500);

  // DIVISION IZQUIERDA

  digitalWrite(trigIzq, LOW);  // Asegurarse de que esté LOW primero
  delayMicroseconds(2);         // Esperar 2 microsegundos
  digitalWrite(trigIzq, HIGH);  // Enviar pulso
  delayMicroseconds(10);        // Mantener el pulso durante 10 microsegundos
  digitalWrite(trigIzq, LOW);   // Terminar el pulso

  // Leer la duración del pulso que regresa
  durationIzq = pulseIn(echoIzq, HIGH);

  // Calcular la distancia en centímetros
  distanceIzq = durationIzq * 0.0344 / 2; // La velocidad del sonido es 0.0344 cm/us

  // Mostrar la distancia en el monitor serial
  Serial.print("Distancia Izquierda: ");
  Serial.print(distanceIzq);
  Serial.println(" cm");

  // Esperar 500 milisegundos antes de hacer otra medición
  delay(500);

}
