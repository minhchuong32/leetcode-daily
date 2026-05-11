#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

int findLucky(vector<int> &arr)
{
    map<int, int> mp;
    for (auto it:arr) mp[it]++;
    sort(arr.begin(), arr.end());
    for (int i=arr.size()-1;i>=0;i--) {
        if(arr[i] == mp[arr[i]]) return arr[i];
    }
    return -1;
}

int main() {

    return 0;
}
