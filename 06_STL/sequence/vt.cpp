#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v = {10, 20, 30};

    // Push elements
    v.push_back(40);
    v.push_back(50);

    // Iterate using range loop
    for (int x : v)
    {
        cout << x << " ";
    }

    cout << "\nFront: " << v.front();
    cout << "\nBack: " << v.back();
    cout << "\nSize: " << v.size();
}
