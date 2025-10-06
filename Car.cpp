#include "Car.h"
Car::Car() {
    brand = "невідомо";
    color = "невідомо";
    fuelTankVolume = 0;
    fuelConsumption = 0;
}
Car::Car(string brand, string color, float fuelTankVolume, float fuelConsumption) {
    this->brand = brand;
    this->color = color;
    this->fuelTankVolume = fuelTankVolume;
    this->fuelConsumption = fuelConsumption;
}
void Car::setBrand(string brand) { this->brand = brand; }
void Car::setColor(string color) { this->color = color; }
void Car::setFuelTankVolume(float fuelTankVolume) { this->fuelTankVolume = fuelTankVolume; }
void Car::setFuelConsumption(float fuelConsumption) { this->fuelConsumption = fuelConsumption; }
string Car::getBrand() const { return brand; }
string Car::getColor() const { return color; }
float Car::getFuelTankVolume() const { return fuelTankVolume; }
float Car::getFuelConsumption() const { return fuelConsumption; }
float Car::calculateDistance() const {
    if (fuelConsumption == 0) return 0;
    return (fuelTankVolume / fuelConsumption) * 100;
}
void Car::showInfo() const {
    cout << "Марка: " << brand << endl;
    cout << "Колір: " << color << endl;
    cout << "Об’єм паливного бака: " << fuelTankVolume << " л" << endl;
    cout << "Норма споживання пального: " << fuelConsumption << " л/100 км" << endl;
    cout << "Відстань на повному баку: " << calculateDistance() << " км" << endl;
}
Car::~Car() {
    cout << "Об’єкт легкового автомобіля знищено: " << brand << endl;
}