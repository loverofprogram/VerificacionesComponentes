// PRUEBA DE RGB

int red = 2;   
int green = 12;  
int blue = 13;    

void setup() {
  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(blue, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  // Apagamos el rojo y el azul, encendemos el verde
  analogWrite(red, 255);    // Apagado (rojo)
  analogWrite(green, 0); // Máxima intensidad (verde)
  analogWrite(blue, 255);    // Apagado (azul)
  Serial.println("Verde");
  delay(2000); 

  // Apagamos el verde y el azul, encendemos el rojo
  analogWrite(red, 0);    // Máxima intensidad (rojo)
  analogWrite(green, 255);     // Apagado (verde)
  analogWrite(blue, 255);      // Apagado (azul)
  Serial.println("Rojo");
  delay(2000); 

  // Apagamos el verde y el rojo, encendemos el azul
  analogWrite(red, 255);      // Apagado (rojo)
  analogWrite(green, 255);     // Apagado (verde)
  analogWrite(blue, 0);    // Máxima intensidad (azul)
  Serial.println("Azul");
  delay(2000); 
}
