#include <iostream>
using namespace std;

int main()
{

    float amount, discount = 0, finalAmount;

    cout << "Enter purchase amount: ";
    cin >> amount;

    if (amount >= 5000)
    {
        discount = amount * 0.20;
    }
    else if (amount >= 2000)
    {
        discount = amount * 0.10;
    }
    else if (amount >= 1000)
    {
        discount = amount * 0.05;
    }
    else
    {
        discount = 0;
    }

    finalAmount = amount - discount;

    cout << "Original Amount: " << amount << endl;
    cout << "Discount: " << discount << endl;
    cout << "Final Amount to Pay: " << finalAmount << endl;

    return 0;
}