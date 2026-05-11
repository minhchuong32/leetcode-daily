#include <bits/stdc++.h>
using namespace std;

int findMaxConsecutiveOnes(vector<int>& a) {
    int cnt = 0, l = 0, r = 0, max = 0;
    for (int i=0; i< a.size(); i++) {
        if(a[l] == 1 && a[r] == 1) {
            ++cnt;
            ++r;
            if(cnt > max) {
                max = cnt;
            }
        }
        else {
            l = i+1;
            r = i+1;
            cnt = 0;
        }
    }
    return max;
}

int main() {
    vector<int> nums = {1,0,1,1,1,0,1};
    int res = findMaxConsecutiveOnes(nums);
    cout << res;
    return 0;
}