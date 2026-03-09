#include <iostream>
using namespace std;

int main()
{

    float temp;

    cout << "Enter temperature (°C): ";
    cin >> temp;

    if (temp < 15)
    {
        cout << "Weather is Cold";
    }
    else if (temp <= 30)
    {
        cout << "Weather is Normal";
    }
    else
    {
        cout << "Weather is Hot";
    }

    return 0;
}