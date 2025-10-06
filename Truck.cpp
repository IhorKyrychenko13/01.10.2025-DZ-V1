#include "Truck.h"
#include <iostream>
using namespace std;
Truck::Truck() : Car() {
    capacity = 0;
}
Truck::Truck(string brand, string color, float fuelTankVolume, float fuelConsumption, float capacity)
    : Car(brand, color, fuelTankVolume, fuelConsumption) {
    this->capacity = capacity;
}
float Truck::calcCostPerTonKm(float fuelPrice) const {
    if (capacity == 0) return 0;
    return ((fuelConsumption / 100) * fuelPrice) / capacity;
}
void Truck::showTruck() const {
    showInfo();
    cout << "Вантажопідйомність: " << capacity << " тонн" << endl;
    cout << "Собівартість перевезення 1 тонни на 1 км (за ціни пального 60 грн/л): "
        << calcCostPerTonKm(60) << " грн" << endl;
}
Truck::~Truck() {
    cout << "Об’єкт вантажного автомобіля знищено: " << brand << endl;
}