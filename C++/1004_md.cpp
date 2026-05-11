#include <iostream>
#include <vector>   

using namespace std;

int longestOnes(vector<int>& nums, int k) {
    int l = 0, max_len = 0, num_zero = 0;
    for (int r = 0; r < nums.size(); r++) {
        if(nums[r] == 0) ++num_zero;

        while(num_zero > k) {
            if(nums[l] == 0) {
                num_zero--;
            }
            l++;
        }

        if(r-l+1 > max_len) max_len = r-l+1;
    }

    return max_len;
}

int main() {
    vector<int> nums = {1,1,1,0,0,0,1,1,1,1,0}; int k = 2;
    longestOnes(nums, k);
    return 0;
}