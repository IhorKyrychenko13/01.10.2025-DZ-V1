#pragma once
#include "Car.h"
class Truck : public Car {
    float capacity;
public:
    Truck();
    Truck(string brand, string color, float fuelTankVolume, float fuelConsumption, float capacity);
    float calcCostPerTonKm(float fuelPrice) const;
    void showTruck() const;
    ~Truck();
};