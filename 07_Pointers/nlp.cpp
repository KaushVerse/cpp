#include <iostream>
using namespace std;

int main() {

    // 1️ Null pointer
    int* ptr = nullptr;

    if (ptr == nullptr) {
        cout << "Pointer is NULL\n";
    }

    // 2️ Assign address
    int x = 25;
    ptr = &x;

    if (ptr != nullptr) {
        cout << "Value: " << *ptr << endl;
    }

    // 3️ Change value using pointer
    *ptr = 50;
    cout << "Updated value: " << x << endl;

    return 0;
}