#include <iostream>
#include <cmath>
using namespace std;

int main()
{

    double balance, withdraw;

    cout << "Enter account balance: ";
    cin >> balance;

    cout << "Enter withdrawal amount: ";
    cin >> withdraw;

    if (withdraw <= 0)
    {
        cout << "Invalid withdrawal amount";
    }
    else if (withdraw > balance)
    {
        cout << "Insufficient balance";
    }
    else if (fmod(withdraw, 100.0) != 0.0)
    {
        cout << "Amount must be multiple of 100";
    }
    else
    {
        balance = balance - withdraw;

        cout << "Withdrawal successful" << endl;
        cout << "Remaining balance: " << balance;
    }

    return 0;
}
