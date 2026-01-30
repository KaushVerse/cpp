#include <iostream>
#include <vector>
using namespace std;

int kadane(const vector<int> &nums)
{
    int maxEndingHere = nums[0];
    int maxSoFar = nums[0];

    for (int i = 1; i < nums.size(); i++)
    {
        maxEndingHere = max(nums[i], nums[i] + maxEndingHere);
        maxSoFar = max(maxSoFar, maxEndingHere);
    }
    return maxSoFar;
}
int main()
{
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << "Maximum Subarray Sum: " << kadane(nums) << endl;
    return 0;
}