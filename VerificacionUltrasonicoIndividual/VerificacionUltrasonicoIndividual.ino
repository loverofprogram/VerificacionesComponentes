// SENSOR ULTRASONICO

// Definir los pines para el sensor ultrasónico
const int trigPin = 38;  // Pin TRIG
const int echoPin = 40;  // Pin ECHO

// Variables para almacenar la duración de la señal y la distancia
long duration;
int distance;

void setup() {
  // Iniciar la comunicación serial
  Serial.begin(9600);
  
  // Configurar los pines del sensor
  pinMode(trigPin, OUTPUT);  // Pin TRIG como salida
  pinMode(echoPin, INPUT);   // Pin ECHO como entrada
}

void loop() {
  // Enviar un pulso de 10 microsegundos para activar el sensor
  digitalWrite(trigPin, LOW);  // Asegurarse de que esté LOW primero
  delayMicroseconds(2);        // Esperar 2 microsegundos
  digitalWrite(trigPin, HIGH); // Enviar pulso
  delayMicroseconds(10);       // Mantener el pulso durante 10 microsegundos
  digitalWrite(trigPin, LOW);  // Terminar el pulso

  // Leer la duración del pulso que regresa
  duration = pulseIn(echoPin, HIGH,30000);

  // Calcular la distancia en centímetros
  distance = duration * 0.0344 / 2; // La velocidad del sonido es 0.0344 cm/us

  // Mostrar la distancia en el monitor serial
  Serial.print("Distancia: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Esperar 500 milisegundos antes de hacer otra medición
  delay(500);
}
