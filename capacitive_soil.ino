/*
capacitive soil v1.2 

Wiring the Sensor to Arduino
Sensor Pin	Connects To
VCC	3.3V or 5V (depends on sensor)
GND	GND
AOUT	A0 (Analog input)
⚠️ Most capacitive sensors work with 3.3V–5V. Check your sensor’s label or datasheet.
*/

#define SOIL_SENSOR_PIN A0

void setup() {
  Serial.begin(9600);
}

void loop() {
  int rawValue = analogRead(SOIL_SENSOR_PIN);

  // Optionally map or scale to % moisture
  int moisturePercent = map(rawValue, 1023, 300, 0, 100); // dry=1023, wet=300

  // Clamp the value
  moisturePercent = constrain(moisturePercent, 0, 100);

  Serial.print("Raw Value: ");
  Serial.print(rawValue);
  Serial.print("  |  Moisture: ");
  Serial.print(moisturePercent);
  Serial.println(" %");

  delay(3000);
}
