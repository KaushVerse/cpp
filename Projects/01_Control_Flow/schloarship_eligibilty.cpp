#include <iostream>
using namespace std;

int main()
{

    float marks;
    double income;

    cout << "Enter your percentage: ";
    cin >> marks;

    cout << "Enter family income: ";
    cin >> income;

    if (marks >= 90)
    {
        cout << "Eligible for Full Scholarship";
    }
    else if (marks >= 75 && income < 300000)
    {
        cout << "Eligible for Partial Scholarship";
    }
    else
    {
        cout << "Not Eligible for Scholarship";
    }

    return 0;
}