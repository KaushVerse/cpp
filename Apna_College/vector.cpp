#include <iostream>
using namespace std;
#include <vector>

int singleNumber(vector<int> &nums)
{
    int ans = 0; //  Initialize XOR
    for (int num : nums)
    {
        ans ^= num; //  XOR all elements
    }
    return ans;
}

int main()
{
    vector<int> v = {1, 2, 3, 4, 5};
    cout << v[0] << endl; // 1

    vector<int> v2(5, 1);  // 5 elements, all initialized to 1
    cout << v2[0] << endl; // 1
    cout << v2[4] << endl; // 1

    vector<int> v3;
    v3.push_back(1);
    v3.push_back(2);
    v3.push_back(3);

    cout << "Vector elements: ";
    for (int val : v3)
        cout << val << " ";

    cout << "\nSize: " << v3.size();
    cout << "\nCapacity: " << v3.capacity();
    cout << "\nFront: " << v3.front();
    cout << "\nBack: " << v3.back() << endl;

    vector<int> nums = {4, 1, 2, 1, 2};

    cout << "Single Number is: " << singleNumber(nums) << endl;

    return 0;
}

// TODO: Vector Syntax
//  vector<data_type> vector_name;