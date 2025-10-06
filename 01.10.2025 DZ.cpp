#include <iostream>
#include <windows.h>
#include "Car.h"
#include "Truck.h"
#include "Book.h"
#include "Voice_recording.h"
#include "Talking_book.h"
using namespace std;
int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    cout << "=== Завдання 1: Багаторівневе успадкування ===\n";
    Car c("Toyota", "Червоний", 50, 6.5);
    c.showInfo();
    cout << "---------------------------\n";
    Truck t("Volvo", "Синій", 300, 25, 10);
    t.showTruck();
    cout << "\n=== Завдання 2: Множинне успадкування ===\n";
    Book b("Джоан Роулінг", "Bloomsbury", "26.06.1997", 9780747532743);
    b.showBook();
    cout << "---------------------------\n";
    Voice_recording v("Емма Вотсон", 480, "01.05.2010");
    v.showRecording();
    cout << "---------------------------\n";
    Talking_book tb("Джоан Роулінг", "Bloomsbury", "26.06.1997", 9780747532743,
        "Емма Вотсон", 480, "01.05.2010", 8);
    tb.showTalkingBook();
    cout << "\nРоботу програму завершено успішно!" << endl;
    return 0;
}