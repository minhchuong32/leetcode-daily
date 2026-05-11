#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int maxOperations(vector<int>& nums, int k) {
   int l = 0, r = nums.size() - 1, cnt = 0;
   sort(nums.begin(), nums.end());
   while(l<r) {
    if(nums[l] + nums[r] == k) {
        ++cnt;
        l++;
        r--;
    }
    else if(nums[l] + nums[r] > k) r--;
    else l++;
   } 
   return cnt;
}

int main() {
    vector<int> v = {3,1,3,4,3};
    int k = 6;
    cout << maxOperations(v, k);
}