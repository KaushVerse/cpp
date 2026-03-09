#include <iostream>
using namespace std;

int main()
{

    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    int largest = (a > b) ? a : b; // 2 Numbers main Largest Number Find
    //    int largest = max(a, max(b, c)); // 3 Numbers main Largest Number Find
    cout << "Largest number: " << largest;
}