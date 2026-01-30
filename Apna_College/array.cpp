#include <iostream>
#include <climits>
using namespace std;

void reverseArray(int arr[], int n)
{
    int start = 0, end = n - 1;

    while (start < end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

int main()
{
    int arr[10] = {1, 2, 3, 4, 5}; // Partial initialization

    for (int i = 0; i < 10; i++)
    {
        cout << arr[i] << " "; // Uninitialized elements will be 0
    }

    int arr2[5] = {1, 2, 3, 4, 5}; // Full initialization
    int size = sizeof(arr2) / sizeof(int);

    cout << "\nSize of array: " << size << endl;

    for (int i = 0; i < size; i++)
    {
        cout << arr2[i] << " ";
    }

    // Smallest number in an array
    int arr3[5] = {5, 4, 3, 2, 1};
    int smallest = INT_MAX;

    for (int i = 1; i < 5; i++)
    {
        if (arr3[i] < smallest)
        {
            smallest = arr3[i];
        }
    }
    cout << "\nSmallest number: " << smallest << endl;

    // Reverse Array
    int arr4[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr4) / sizeof(int);

    reverseArray(arr4, n);

    cout << "Reversed Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr4[i] << " ";
    }

    return 0;
}