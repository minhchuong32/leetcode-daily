#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

int maxDifference(string s)
{
    map<int, int> mp;
    for (int i = 0; i < s.size(); i++)
    {
        mp[s[i]]++;
    }
    vector<int> tmp;
    for (int i = 0; i < s.size(); i++)
    {
        tmp.push_back(mp[s[i]]);
    }
    int e_min = 0, o_max = 0;
    sort(tmp.begin(), tmp.end());
    for (int i = 0; i < tmp.size(); i++)
    {
        if (tmp[i] % 2 == 0)
        {
            e_min = tmp[i];
            break;
        }
    }
    for (int i = tmp.size() - 1; i >= 0; i--)
    {
        if (tmp[i] % 2 != 0)
        {
            o_max = tmp[i]; 
            break;
        }

    }
    return o_max - e_min;
}
int main()
{
    string s = "abcabcab";
    cout << maxDifference(s);
    return 0;
}