#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int numSubseq(vector<int> &nums, int target)
{
    sort(nums.begin(), nums.end());
    int i = 0, j = 1, cnt = 0, curr_sum = 0;
    while (i < j)
    {
        if (nums[i] + nums[j] < target) {
            curr_sum = nums[i] + nums[j];
            ++cnt;
        }
    }
}
int main()
{
    return 0;
}