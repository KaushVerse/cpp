#include <iostream>
using namespace std;

int main()
{
    float bill, discount = 0, finalBill;
    char member;

    cout << "Enter total bill amount: ";
    cin >> bill;

    cout << "Are you a member? (y/n): ";
    cin >> member;

    // Bill based discount
    if (bill >= 5000)
        discount = bill * 0.20;

    else if (bill >= 3000)
        discount = bill * 0.10;

    else if (bill >= 1000)
        discount = bill * 0.05;

    // Extra member discount
    if (member == 'y' || member == 'Y')
        discount += bill * 0.05;

    finalBill = bill - discount;

    cout << "Total Discount: ₹" << discount << endl;
    cout << "Final Bill: ₹" << finalBill << endl;
    return 0;
}