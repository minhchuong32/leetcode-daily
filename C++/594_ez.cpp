#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int findLHS(vector<int> &nums)
{
    int lhs = 0, l = 0, r = 0;
    sort(nums.begin(), nums.end());
    while (r < nums.size() && l <= r)
    {
        if (nums[r] - nums[l] <= 1)
        {
            if (nums[r] - nums[l] == 1)
            {
                lhs = max(lhs, r - l + 1);
            }
            r++;
        }
        else
        {
            ++l;
        }
    }
    return lhs;
}
int main()
{
    vector<int> v = {1, 2, 2, 1};
    cout << findLHS(v);
    return 0;
}