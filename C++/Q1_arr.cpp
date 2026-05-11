#include <bits/stdc++.h>
using namespace std;

vector<int> getConcatenation(vector<int>& nums) {
        for (int i=0;i<nums.size();i++) {
            nums.push_back(nums[i]);
        }
        return nums;
}

int main() {
    vector<int> arr = {3,5,1,2};
    sort(arr.begin(), arr.end());
    int d=arr[0]-arr[1];
    for (int i=2;i<arr.size();i++) {
        if((arr[i-1] - arr[i])!=d) {
            cout<<"false";
            return 0;
        }
    }
    cout<<"true";
    return 0;
}