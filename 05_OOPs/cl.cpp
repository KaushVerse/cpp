#include <iostream>
using namespace std;

// 🏗️ Class Blueprint
class Car
{
public:           // Access specifier 🌍
    string brand; // Attribute (data) 📦
    int speed;    // Attribute 📦

    // 🚀 Method (function)
    void drive()
    {
        cout << brand << " is driving at " << speed << " km/h" << endl;
    }
};

int main()
{
    // 📦 Object creation
    Car obj1;
    obj1.brand = "BMW"; // Set values
    obj1.speed = 200;
    obj1.drive(); // Call method

    Car obj2;
    obj2.brand = "Audi";
    obj2.speed = 180;
    obj2.drive();
}
