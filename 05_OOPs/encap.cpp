// 1️⃣ Encapsulation Kya Hai? 🤔
// Definition → Data (📦 variables) + Functions (⚙️ methods) ko ek single unit (class) ke andar bundle karna = Encapsulation.
// Yeh ek data hiding + access control mechanism hai.

#include <iostream>
using namespace std;

class Car
{
private: // 🔒
    string engineNumber;

public: // 🌍
    string brand;

protected: // 🛡️
    int speed;

public:
    void setEngine(string e) { engineNumber = e; } // setter
    void showDetails()
    {
        cout << "Brand: " << brand << endl;
        cout << "Engine: " << engineNumber << endl;
        cout << "Speed: " << speed << endl;
    }
};

class SportsCar : public Car
{
public:
    void setSpeed(int s) { speed = s; } // 🛡️ Accessible in derived
};

int main()
{
    SportsCar obj;
    obj.brand = "Ferrari";   // 🌍 Accessible
    obj.setEngine("ENG123"); // 🔒 Only via setter
    obj.setSpeed(300);       // 🛡️ Accessible in child

    obj.showDetails();
}
