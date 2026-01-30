#include <iostream>
using namespace std;

// Function definition
void greet()
{
    cout << "Hello, World!" << endl;
}

int printHello()
{
    cout << "Hello, World!" << endl;
    return 3;
}

int sum(int a, int b)
{
    return a + b;
}

int minOfTwo(int a, int b) // parameters
{
    return (a < b) ? a : b;
}

int main()
{
    // Function call
    greet();

    // Function call
    int val = printHello();
    cout << "Val = " << val << endl;

    // Function call
    cout << "Sum of 3 and 5 is " << sum(3, 5) << endl;

    // Function call
    cout << "Minimum of 3 and 5 is " << minOfTwo(3, 5) << endl; // arguments

    return 0;
}