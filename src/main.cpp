#include <Arduino.h>
#include <MelterLib.h>

plasticMelter melter(CSPIN, SCKPIN, MISOPIN, MOSIPIN, RXPIN, TXPIN, BUZZPIN, FWREL, STPREL, REVREL, GASPIN, SCL, SDA);

void setup() {
  Serial.begin(115200);
  uart_master_setup();  // Initialize UART communication
  melter.begin();        // Initialize the plastic melter

}

void loop() 
{
  float tempValue = melter.getTemperature(); // Update current temperature
  float targetTemp = melter.targetTemperatureReached(); // Get target temperature
  uart_master_send(tempValue, targetTemp);  // Send data to slave
   if(gasValve) {melter.gasValveOn(); melter.buzzOn();} else {melter.gasValveOff(); melter.buzzOff();}
   if(extractorCtrl) {melter.extractorOn(); melter.buzzOn();} else {melter.extractorOff(); melter.buzzOff();}
  delay(1000);
}
