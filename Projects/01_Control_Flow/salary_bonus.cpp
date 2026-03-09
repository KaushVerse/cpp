#include <iostream>
using namespace std;

int main()
{

    float salary;
    int experience;

    cout << "Enter your salary: ";
    cin >> salary;

    cout << "Enter years of experience: ";
    cin >> experience;

    if (salary >= 50000 && experience >= 2)
    {
        cout << "You are eligible for Bonus";
    }
    else
    {
        cout << "You are not eligible for Bonus";
    }

    return 0;
}