#include <iostream>
#include <vector>
#include <math.h>

using namespace std;

int maxAdjacentDistance(vector<int> &nums)
{
    int max_val = -1;
    for (int i = 0; i < nums.size() - 1; i++)
    {
        if (abs(((nums[i + 1]) - (nums[i]))) > max_val)
            max_val = abs((nums[i + 1]) - (nums[i]));
    }
    if (abs(((nums[nums.size() - 1]) - (nums[0]))) > max_val)
        max_val = abs(((nums[nums.size() - 1]) - (nums[0])));
    return max_val;
}

int main()
{
    vector<int> nums = {1, 2, 4};
    cout << maxAdjacentDistance(nums);
    return 0;
}