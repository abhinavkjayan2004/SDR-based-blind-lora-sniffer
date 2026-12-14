#include <LoRa.h>
#define SS 5
#define RST 14
#define DIO0 2
int counter = 0;
void setup() {
  Serial.begin(115200);
  LoRa.setPins(SS, RST, DIO0);

  if (!LoRa.begin(868E6)) {  // Adjust frequency for your region 
    Serial.println("LoRa Error");
    while (!LoRa.begin(868E6)) {
      delay(300);
    }
  }

  LoRa.setTxPower(20, PA_OUTPUT_PA_BOOST_PIN);  // Max power for PA_BOOST pin

  // Optional: Set Spreading Factor (SF), Bandwidth, and Coding Rate for maximum range
  LoRa.setSpreadingFactor(7);     // SF can be between 6-12
  LoRa.setSignalBandwidth(250E3);  // Bandwidth options: 7.8E3 to 500E3
  LoRa.setCodingRate4(8);          // Coding rate: 5-8, where 8 provides maximum error correction
  Serial.println("Lora Tx Started");
}

void loop() {
  Serial.print("Sending packet: ");
  Serial.println(counter);
  LoRa.beginPacket();
  LoRa.print(counter);
  LoRa.endPacket();
  delay(1000);
  counter++;
  if (counter > 100)
    counter = 0;
}
