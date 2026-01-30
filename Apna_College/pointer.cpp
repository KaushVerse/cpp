#include <iostream>
using namespace std;

int main()
{
    int a = 20;
    int *p = &a; // pointer variable

    cout << "Value of a is: " << a << endl;
    cout << "Address of a is: " << &a << endl;
    cout << "Value of p is: " << p << endl;
    cout << "Value at address p is: " << *p << endl; // dereferencing
    cout << "Address of pointer p is: " << &p << endl;

    return 0;
}