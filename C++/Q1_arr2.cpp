#include <bits/stdc++.h>
using namespace std;

vector<int> findErrorNums(vector<int>& nums) {
    int n = nums.size();
    vector<int> count(n+1, 0);
    
    int mis = -1;
    int dup = -1;

   for (int num:nums) {
    count[num]++;
   }

   for (int i=1;i<=n;i++) {
    if(count[i] == 0) {
        mis = i;
    }
    else if(count[i] == 2) {
        dup = i;
    }
   }
   return {mis, dup};
}

int main() {
    vector<int> test = {1,2,2,4};
    vector<int> res = findErrorNums(test);
    cout << res[0] <<' ' <<res[1]<<endl;
    return 0;
}