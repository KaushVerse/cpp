#include <iostream>
using namespace std;

int main()
{

    //? Simple pointer
    int a = 10;
    int *ptr = &a;

    cout << ptr << endl;  // Address of a
    cout << &a << endl;   // a ka khudka Address
    cout << &ptr << endl; // ptr ka khudka address

    //? Pointer-to-Pointer
    cout << "Pointer-to-Pointer" << endl;
    int b = 20;
    int *ptr2 = &b;

    int **parPtr = &ptr2;

    cout << &ptr2 << endl; // 0x61ff00
    cout << parPtr << endl; // 0x61ff00
    cout << *(&b) << endl; // 20
    cout << *(ptr2) << endl; // 20
    cout << *(parPtr) << endl; // 0x61ff04
    cout << (&parPtr) << endl; // 0x61fefc
    cout << *(&parPtr) << endl; // 0x61ff00
    cout << **(parPtr) << endl; // 0x61ff04
    cout << (ptr2) << endl; // 0x61ff04

    return 0;
}