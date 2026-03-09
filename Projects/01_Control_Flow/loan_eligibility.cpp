#include <iostream>
using namespace std;

int main()
{

    double salary;
    int creditScore, experience;

    cout << "Enter your monthly salary: ";
    cin >> salary;

    cout << "Enter your credit score: ";
    cin >> creditScore;

    cout << "Enter years of experience: ";
    cin >> experience;

    if (salary >= 30000 && creditScore >= 650 && experience >= 2)
    {
        cout << "Loan Approved";
    }
    else
    {
        cout << "Loan Rejected";
    }

    return 0;
}