#include <iostream>
#include <algorithm>
#include <vector>
#include <map>

using namespace std;

vector<int> maxSubsequence(vector<int> &nums, int k)
{
    if(k == nums.size()) return nums;
    vector<pair<int,int>> v; // {val, index}
    for (int i=0;i<nums.size();i++) {
        v.push_back({nums[i], i});
    }

    // sort giam dan 
    sort(v.begin(), v.end(), [] (auto &a, auto &b) {
        return a.first > b.first;
    });

    vector<int> idx;
    for (int i=0;i<k;i++) {
        idx.push_back(v[i].second);
    }

    // sort index
    sort(idx.begin(), idx.end());

    vector<int> res;
    // push follow index (take k value decrease follow index)
    for (int i=0;i<idx.size();i++) {
        res.push_back(nums[idx[i]]);
    }
    
    return res;
}



int main()
{
    vector<int> nums = {18, 3, 19, -8, 30, 22, -35, 11, 16, 18, -21, 32, -7, -6, 38, 25, -21, -1, 26, -8, -37, -39, -34, 6, -36, -3, 26, -32, 22, -20, 35, -35, -30, -8, 11, 7, -23, -9, -22, 1, 33, -6, 12, 2, 27, -27, 28, -12, 21, 12, 16, 21, 33};
    int k = 50;
    
    vector<int> res = maxSubsequence(nums, k);
    for (auto it : res)
        cout << it << ' ';
    return 0;
}