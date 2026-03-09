#include <iostream>
using namespace std;

int main()
{
    int a = 20;
    int *p = &a; // pointer variable

    cout << "Value of a is: " << a << endl; // 20
    cout << "Address of a is: " << &a << endl; // 0x61ff0c
    cout << "Value of p is: " << p << endl; // 0x61ff0c
    cout << "Value at address p is: " << *p << endl; // 20 -> dereferencing 
    cout << "Address of pointer p is: " << &p << endl; // 0x61ff08

    return 0;
}