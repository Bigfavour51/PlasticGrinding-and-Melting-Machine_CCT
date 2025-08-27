#ifndef MELTERLIB_H
#define MELTERLIB_H

#include <Arduino.h>
#include <Adafruit_MAX31865.h>
#include "UARTMaster.h"
#include <Wire.h>


// === Global Variables ===

#define FWREL 4
#define STPREL 12
#define REVREL 27
#define GASPIN 15
#define BUZZPIN 10
#define ExtractorPIN 32

#define CSPIN 5
#define SCKPIN 18
#define MISOPIN 19
#define MOSIPIN 23

#define SCL 22
#define SDA 21


#define Relay_ON LOW
#define Relay_OFF HIGH

#define targetTemperature 200.0

class plasticMelter {
public:
    plasticMelter(int csPin, int sckPin, int misoPin, int mosiPin, int rxPin, int txPin, int buzzpin, int fwrel,
                  int stprel, int revrel, int gaspin, int scl, int sda );

    ~plasticMelter();

    void begin();
    void setTemperature(float temperature);
    float getTemperature();
    void startMotor();
    void stopMotor();
    void reverseMotor();
    void gasValveOn();
    void gasValveOff();
    void buzzOn();
    void buzzOff();
    bool isMelting() ;
    bool targetTemperatureReached();
    bool isMotorRunning();
    void extractorOn();
    void extractorOff();
    

    void TrigRelayON(int _dir);
    void TrigRelayOFF(int _dir);
    
    
private:
   Adafruit_MAX31865* thermocouple = nullptr;
    int csPin;
    int sckPin;
    int misoPin;
    int mosiPin;
    int rxPin;
    int txPin;
    int buzzpin;
    int fwrel;
    int stprel;
    int revrel;
    int gaspin;
    bool melting;
    int scl;
    int sda;
    float currentTemperature;
    bool MotorRunning;
   
};


void setup_rtc();
int getTime();
extern int minutevalue;
extern int hourvalue; 


#endif 