#include <iostream>
using namespace std;

int main()
{

    int age;
    int price;

    cout << "Enter your age: ";
    cin >> age;

    if (age < 0)
    {
        cout << "Invalid age";
    }
    else if (age < 5)
    {
        price = 0;
    }
    else if (age <= 17)
    {
        price = 100;
    }
    else if (age <= 60)
    {
        price = 200;
    }
    else
    {
        price = 120;
    }

    cout << "Ticket Price: ₹" << price << endl;

    return 0;
}