
#include <iostream>
using namespace std;

int main()
{
    // TODO: Primary Data Types in C++

    // Integer types
    int integerVar = 42;                      // Standard integer
    long longVar = 1234567890;                // Long integer
    short shortVar = 32000;                   // Short integer
    unsigned int unsignedIntVar = 3000000000; // Unsigned integer

    // Floating-point types
    float floatVar = 3.14f;                                              // Single precision floating point
    double doubleVar = 3.141592653589793;                                // Double precision floating point
    long double longDoubleVar = 3.141592653589793238462643383279502884L; // Extended precision floating point

    // Character type
    char charVar = 'A';
    wchar_t wideCharVar = L'B'; // Wide character type

    // Boolean type
    bool boolVar = true;

    // String type
    string stringVar = "Hello, World!";

    // Output the values
    cout << "Integer: " << integerVar << endl;
    cout << "Long: " << longVar << endl;
    cout << "Short: " << shortVar << endl;
    cout << "Unsigned Integer: " << unsignedIntVar << endl;

    cout << "Float: " << floatVar << endl;
    cout << "Double: " << doubleVar << endl;
    cout << "Long Double: " << longDoubleVar << endl;

    cout << "Character: " << charVar << endl;
    cout << "Wide Character: " << wideCharVar << endl;

    cout << "Boolean: " << boolalpha << boolVar << endl;

    cout << "String: " << stringVar << endl;

    // TODO: Derived Data Types in C++

    // Array
    int arrayVar[5] = {1, 2, 3, 4, 5};
    cout << "Array: " << arrayVar[0] << ", " << arrayVar[1] << ", " << arrayVar[2] << ", " << endl;

    // Pointer
    int *pointerVar = &integerVar;
    cout << "Pointer: " << *pointerVar << endl;

    // Reference
    int &referenceVar = integerVar;
    cout << "Reference: " << referenceVar << endl;

    // Function
    auto functionVar = [](int x)
    { return x * 2; };
    cout << "Function result: " << functionVar(5) << endl;

    // TODO: User-defined Data Types in C++

    // Struct
    struct Student
    {
        int roll;
        char name[20];
    };

    Student s1 = {101, "John Doe"};
    cout << "Struct - Roll: " << s1.roll << ", Name: " << s1.name << endl;

    return 0;
}
