#include <WiFi.h>
#include <ThingSpeak.h>

const char* ssid = "Nitin_iphone";
const char* password = "nitin2005";


unsigned long channelNumber =  3332640;
const char * writeAPIKey = "9DPOGH7JZKIH3Y4C";
// Sensor pin (use 25/26/27 instead of 34 for digital)
int sensorPin = 26;
WiFiClient client;

void setup() {
  Serial.begin(9600);

  pinMode(sensorPin, INPUT);

  // Connect to WiFi
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConnected!");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  ThingSpeak.begin(client);
}

void loop() {

  // Read DIGITAL value (0 or 1)
  int sensorValue = digitalRead(sensorPin);

  Serial.print("Sensor Value: ");
  Serial.println(sensorValue);

  // Send to ThingSpeak (Field 1)
  ThingSpeak.setField(1, sensorValue);

  int status = ThingSpeak.writeFields(channelNumber, writeAPIKey);

  if (status == 200) {
    Serial.println("Data sent to ThingSpeak ✅");
  } else {
    Serial.println("Error sending data ❌ Code: " + String(status));
  }

  delay(15000); // ThingSpeak requires 15 sec delay
}
