#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>

using namespace std;

// bool uniqueOccurrences(vector<int> &arr)
// {
//     unordered_map<int, int> mp;
//     for (int i = 0; i < arr.size(); i++)
//     {
//         mp[arr[i]]++;
//     }
//     for (int i=0;i<arr.size()-1;i++) {
//         for (int j=i+1;j<arr.size();j++) {
//             if((mp[arr[i]] == mp[arr[j]]) && (arr[i] != arr[j])) return false;
//         }
//     }
//     return true;
// }


bool uniqueOccurrences(vector<int> &arr)
{
    unordered_map<int, int> mp;
    for (int i = 0; i < arr.size(); i++)
    {
        mp[arr[i]]++;
    }
    unordered_set<int>s;
    for (auto it:mp) {
        s.insert(it.second);
    }
    for (auto it:s) cout << it << ' ';
    return s.size() == mp.size();
}
int main()
{
    vector<int> a = {1,2,2,1,1,3};
    cout << uniqueOccurrences(a);
    return 0;
}