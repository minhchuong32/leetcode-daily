#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> runningSum(vector<int> &nums) {
        for (int i=1;i<nums.size();i++) {
            nums[i] = nums[i] + nums[i-1];
        }
        return nums;
    }
};

int main() {
    Solution S;
    vector<int> t = {1,2,3,4};
    vector<int> res = S.runningSum(t);
    for (int n : res) cout << n << ' ';
}