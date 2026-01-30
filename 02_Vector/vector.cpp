#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v1;                // Empty
    vector<int> v2(5);             // 5 elements = 0
    vector<int> v3(5, 10);         // 5 elements = 10
    vector<int> v4 = {1, 2, 3, 4}; // Initializer list
    int arr[] = {7, 8, 9};
    vector<int> v5(arr, arr + 3);         // From array
    vector<int> v6(v4.begin(), v4.end()); // From another vector
    vector<int> v7;
    v7.assign(4, 99); // Assign

    for (int x : v7)
        cout << x << " "; // Output: 99 99 99 99

    vector<int> v8 = {1, 2, 3, 4, 5};

    cout << "\nSize: " << v8.size();              // Output: 5
    cout << "\nCapacity: " << v8.capacity();      // Output: 5
    cout << "\nMax Size: " << v8.max_size();      // Output: Very large number
    cout << "\nElement at index 2: " << v8.at(2); // Output: 3
    cout << "\nFront: " << v8.front();            // Output: 1
    cout << "\nBack: " << v8.back();              // Output: 5
    cout << "\nIs empty: " << v8.empty();         // Output: 0 (false)
    cout << "\nData pointer: " << v8.data();      // Output: Address of first element

    cout << "\nInsert 99 at index 2";
    v8.insert(v8.begin() + 2, 99); // Insert 99 at index 2
    cout << "\nAfter insertion: ";
    for (int x : v8)
        cout << x << " "; // Output: 1 2 99 3 4 5

    cout << "\nErase element at index 3";
    v8.erase(v8.begin() + 3); // Erase element at index 3
    cout << "\nAfter erasure: ";
    for (int x : v8)
        cout << x << " "; // Output: 1 2 99 4 5

    cout << "\nPush back 100";
    v8.push_back(100); // Add 100 at the end
    cout << "\nAfter push back: ";
    for (int x : v8)
        cout << x << " "; // Output: 1 2 99 4 5 100

    cout << "\nPop back";
    v8.pop_back(); // Remove last element
    cout << "\nAfter pop back: ";
    for (int x : v8)
        cout << x << " "; // Output: 1 2 99 4 5

    cout << "\nClear vector";
    v8.clear();                                  // Clear all elements
    cout << "\nSize after clear: " << v8.size(); // Output: 0
    for (int x : v8)
        cout << x << " "; // No output

    return 0;
}
