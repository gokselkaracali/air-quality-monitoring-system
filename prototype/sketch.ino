
#include <DHT.h>

#define DHTPIN 15
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();

  Serial.println("Hava Kalitesi Izleme Sistemi");
  Serial.println("Sistem baslatildi.");
}

void loop() {
  float sicaklik = dht.readTemperature();
  float nem = dht.readHumidity();

  if (isnan(sicaklik) || isnan(nem)) {
    Serial.println("Sensor okuma hatasi!");
    delay(2000);
    return;
  }

  Serial.print("Sicaklik: ");
  Serial.print(sicaklik);
  Serial.println(" C");

  Serial.print("Nem: %");
  Serial.println(nem);

  Serial.println("----------------------");

  delay(2000);
}
