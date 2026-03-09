#include <iostream>
using namespace std;

int main()
{

    int marks;

    cout << "Enter student marks: ";
    cin >> marks;

    // validation
    if (marks < 0 || marks > 100)
    {
        cout << "Invalid marks entered";
    }

    else if (marks >= 40)
    {
        cout << "Student Passed";
    }

    else
    {
        cout << "Student Failed";
    }

    return 0;
}