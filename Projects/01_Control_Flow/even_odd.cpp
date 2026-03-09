#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter a number to check even or odd: ";
    cin >> n;

    if (n % 2 == 0)
    {
        cout << "Number is Even" << endl;
    }
    else
    {
        cout << "Number is Odd" << endl;
    }
    return 0;
}