#include <bits/stdc++.h>

using namespace std;


vector<int> separateDigits(vector<int>& nums) {
    string s = "";
      for (int i=0; i< nums.size(); i++) {
        string res = "";
        while(nums[i]) {
            res = (to_string((nums[i]%10)) + res);
            nums[i] /= 10;
        }
        s += res;
    }
    vector<int> result = {};
    for (int i=0; i<s.size(); i++) {
        result.push_back(s[i] - '0');
    }  
    return result;
}

int main() {
    vector<int> nums = {13,25,83,77};
    vector<int> res = separateDigits(nums);
    for (auto it:res) cout << it << " ";
    return 0;
}