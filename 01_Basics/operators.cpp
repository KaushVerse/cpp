#include <iostream>
#include <typeinfo>
using namespace std;

int main()
{
    int a = 10;
    int b = 20;

    // Arithmetic Operators
    cout << "Arithmetic Operators:" << endl;
    cout << "a + b = " << a + b << endl; // Addition
    cout << "a - b = " << a - b << endl; // Subtraction
    cout << "a * b = " << a * b << endl; // Multiplication
    cout << "b / a = " << b / a << endl; // Division
    cout << "b % a = " << b % a << endl; // Modulus

    // Relational Operators
    cout << "\nRelational Operators:" << endl;
    cout << "a == b: " << (a == b) << endl; // Equal to
    cout << "a != b: " << (a != b) << endl; // Not equal to
    cout << "a < b: " << (a < b) << endl;   // Less than
    cout << "a > b: " << (a > b) << endl;   // Greater than
    cout << "a <= b: " << (a <= b) << endl; // Less than or equal to
    cout << "a >= b: " << (a >= b) << endl; // Greater than or equal to

    // Logical Operators
    bool x = true;
    bool y = false;
    cout << "\nLogical Operators:" << endl;
    cout << "x && y: " << (x && y) << endl; // Logical AND
    cout << "x || y: " << (x || y) << endl; // Logical OR
    cout << "!x: " << (!x) << endl;         // Logical NOT

    // Bitwise Operators
    cout << "\nBitwise Operators:" << endl;
    cout << "a & b: " << (a & b) << endl;   // Bitwise AND
    cout << "a | b: " << (a | b) << endl;   // Bitwise OR
    cout << "a ^ b: " << (a ^ b) << endl;   // Bitwise XOR
    cout << "~a: " << (~a) << endl;         // Bitwise NOT
    cout << "a << 1: " << (a << 1) << endl; // Left shift
    cout << "b >> 1: " << (b >> 1) << endl; // Right shift

    // Assignment Operators
    cout << "\nAssignment Operators:" << endl;
    int c = a; // Simple assignment
    cout << "c = a: " << c << endl;
    c += b; // c = c + b
    cout << "c += b: " << c << endl;
    c -= a; // c = c - a
    cout << "c -= a: " << c << endl;
    c *= 2; // c = c * 2
    cout << "c *= 2: " << c << endl;
    c /= 2; // c = c / 2
    cout << "c /= 2: " << c << endl;
    c %= 3; // c = c % 3
    cout << "c %= 3: " << c << endl;

    // Increment and Decrement Operators
    cout << "\nIncrement and Decrement Operators:" << endl;
    cout << "a++: " << a++ << endl; // Post-increment
    cout << "++a: " << ++a << endl; // Pre-increment
    cout << "b--: " << b-- << endl; // Post-decrement
    cout << "--b: " << --b << endl; // Pre-decrement

    // Ternary Operator
    cout << "\nTernary Operator:" << endl;
    int max = (a > b) ? a : b;
    cout << "Max of a and b: " << max << endl;

    // Comma Operator
    cout << "\nComma Operator:" << endl;
    int d = (a = 5, b = 10, a + b);
    cout << "Value of d (after comma operations): " << d << endl;

    // Unary Operators
    cout << "\nUnary Operators:" << endl;
    cout << "Unary +a: " << (+a) << endl;                   // Unary plus
    cout << "Unary -a: " << (-a) << endl;                   // Unary minus
    cout << "Address of a: " << &a << endl;                 // Address-of operator
    cout << "Value at address of a: " << *(&a) << endl;     // Dereference operator
    cout << "Size of a: " << sizeof(a) << " bytes" << endl; // Sizeof operator
    cout << "Type of a: " << typeid(a).name() << endl;      // Type identification

    // Pointer Operators
    cout << "\nPointer Operators:" << endl;
    int *p = &a; // Pointer to a
    cout << "Value of pointer p (address of a): " << p << endl;

    cout << "Value pointed by p: " << *p << endl; // Dereferencing pointer
    *p = 15;                                      // Changing value of a through pointer
    cout << "New value of a after changing through pointer p: " << a << endl;

    // Member Access Operators
    struct Point
    {
        int x;
        int y;
    };
    Point pt = {10, 20};
    Point *ptPtr = &pt;

    cout << "\nMember Access Operators:" << endl;
    cout << "Point pt: (" << pt.x << ", " << pt.y << ")" << endl;                     // Direct access
    cout << "Point pt via pointer: (" << ptPtr->x << ", " << ptPtr->y << ")" << endl; // Access via pointer
    cout << "Accessing members using (*ptPtr).x: " << (*ptPtr).x << endl;             // Access using dereference and dot
    cout << "Accessing members using (*ptPtr).y: " << (*ptPtr).y << endl;             // Access using dereference and dot

    // Type Cast Operators
    cout << "\nType Cast Operators:" << endl;
    double pi = 3.14;
    int intPi = static_cast<int>(pi); // Static cast
    cout << "Value of pi: " << pi << endl;
    cout << "Value of intPi (after static_cast): " << intPi << endl;

    return 0;
}