#include <iostream>
using namespace std;

int main()
{

    int age = 18;

    // if statement
    if (age >= 18)
    {
        cout << "You are an adult." << endl;
    }

    // if-else statement
    if (age < 18)
    {
        cout << "You are a minor." << endl;
    }
    else
    {
        cout << "You are an adult." << endl;
    }

    // if-else if-else statement
    if (age < 13)
    {
        cout << "You are a child." << endl;
    }
    else if (age < 20)
    {
        cout << "You are a teenager." << endl;
    }
    else
    {
        cout << "You are an adult." << endl;
    }

    // switch statement
    int day = 3;
    switch (day)
    {
    case 1:
        cout << "Monday" << endl;
        break;
    case 2:
        cout << "Tuesday" << endl;
        break;
    case 3:
        cout << "Wednesday" << endl;
        break;
    case 4:
        cout << "Thursday" << endl;
        break;
    case 5:
        cout << "Friday" << endl;
        break;
    case 6:
        cout << "Saturday" << endl;
        break;
    case 7:
        cout << "Sunday" << endl;
        break;

        return 0;
    }

    // Ternary operator
    string result = (age >= 18) ? "Adult" : "Minor";
    cout << "You are an " << result << "." << endl;

    
    return 0;
}