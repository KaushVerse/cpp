#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};

    int *ptr = arr; // array ka naam = base address

    cout << "Using array index:\n";
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\n\nUsing pointer:\n";
    for (int i = 0; i < 5; i++)
    {
        cout << *(ptr + i) << " ";
    }

    cout << "\n\nAddress check:\n";
    cout << "arr     = " << arr << endl;
    cout << "&arr[0] = " << &arr[0] << endl;
    cout << "ptr     = " << ptr << endl;
    cout << "ptr     = " << *ptr << endl;

    return 0;
}