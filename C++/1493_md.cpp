#include <iostream>
#include <vector>

using namespace std;

int longestSubarray(vector<int>& nums) {
    int num_zero = 0, max_len = 0, l = 0;
    for (int r=0;r<nums.size();r++) {
        if(nums[r] == 0) ++num_zero;
        while(num_zero > 1) {
            if(nums[l] == 0) {
                --num_zero;
            }
            ++l;
        }
        if(r-l+1 > max_len) max_len = r-l+1;
    }
    return max_len-1;
}


int main() {
    vector<int> v = {0,1,1,1,0,1,1,0,1};
    cout << longestSubarray(v);
    return 0;
}