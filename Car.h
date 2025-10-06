#pragma once
#include <iostream>
#include <string>
using namespace std;
class Car {
protected:
    string brand;
    string color;
    float fuelTankVolume;  
    float fuelConsumption;  
public:
    Car();
    Car(string brand, string color, float fuelTankVolume, float fuelConsumption);
    void setBrand(string brand);
    void setColor(string color);
    void setFuelTankVolume(float fuelTankVolume);
    void setFuelConsumption(float fuelConsumption);
    string getBrand() const;
    string getColor() const;
    float getFuelTankVolume() const;
    float getFuelConsumption() const;
    float calculateDistance() const; 
    void showInfo() const;
    ~Car();
};