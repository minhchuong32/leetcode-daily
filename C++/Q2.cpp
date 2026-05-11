#include <bits/stdc++.h>
using namespace std;

vector<int> shuffle(vector<int>& nums, int n) {
    vector<int> a;
    for (int i=0;i<n;i++) {
        a.push_back(nums[i]);
        a.push_back(nums[i+n]);
    }
    return a;
}

int main() {
    vector<int> v = {1,2,3,4,5,6};
    int n = 3;
    vector<int> res = shuffle(v, n);
    for (auto it:res) cout << it << ' ';
}