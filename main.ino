#define SENSOR1 34
#define SENSOR2 35

#define GREEN_LED 18
#define RED_LED 19

#define RELAY1 23   // Main line relay
#define RELAY2 22   // Backup line relay

float threshold = 100; // ADC reading difference threshold; calibrate for your sensors

void setup() {
  Serial.begin(115200);

  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);

  pinMode(RELAY1, OUTPUT);
  pinMode(RELAY2, OUTPUT);

  // Initial condition: main line selected
  digitalWrite(GREEN_LED, HIGH);
  digitalWrite(RED_LED, LOW);

  digitalWrite(RELAY1, LOW);  // Main line ON (verify relay module logic)
  digitalWrite(RELAY2, HIGH); // Backup line OFF (verify relay module logic)
}

void loop() {
  int sensor1 = analogRead(SENSOR1);
  int sensor2 = analogRead(SENSOR2);

  int difference = abs(sensor1 - sensor2);

  Serial.print("Sensor 1: ");
  Serial.print(sensor1);
  Serial.print(" | Sensor 2: ");
  Serial.print(sensor2);
  Serial.print(" | Difference: ");
  Serial.println(difference);

  if (difference > threshold) {
    Serial.println("FAULT DETECTED!");

    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, HIGH);

    // Fault condition: select backup line
    digitalWrite(RELAY1, HIGH);
    digitalWrite(RELAY2, LOW);
  } else {
    Serial.println("NORMAL CONDITION");

    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(RED_LED, LOW);

    // Normal condition: select main line
    digitalWrite(RELAY1, LOW);
    digitalWrite(RELAY2, HIGH);
  }

  delay(1000);
}
