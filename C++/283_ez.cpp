#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// void moveZeroes(vector<int>& nums) {
//     int cnt = 0;
//     vector<int> nums_order = nums;
//     nums.clear();
//     for (auto n : nums_order) {
//         if(n == 0) {
//             ++cnt;
//         }
//     }

//     for (auto n : nums_order) {
//         if(n) nums.push_back(n);
//     }

//     while(cnt) {
//         nums.push_back(0);
//         cnt--;
//     }

//     for(auto it:nums) cout << it << ' ';

// }


void moveZeroes2Pointer(vector<int> nums)
{
    int l = 0, r = 0;
    while (l <= r && r < nums.size())
    {
        if (nums[l] == 0 && nums[r] != 0)
        {
            swap(nums[l], nums[r]);
            l++;
            r++;
        }
        else if (nums[l] == 0 && nums[r] == 0)
            ++r;
        // case left != 0 && right != 0 && left != 0 && right == 0
        else
        {
            l++;
            r++;
        }
    }
}

int main()
{
    vector<int> n = {0, 1, 0, 3, 12};
    moveZeroes2Pointer(n);
}