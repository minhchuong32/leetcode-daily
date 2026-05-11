#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<string> strs = {"flower", "flow", "flight"};
    string tmp = strs[0];
    for (int i = 1; i < strs.size(); i++)
    {
        int j = 0;
        while (j < strs[i].size() && j < tmp.size() && strs[i][j] == tmp[j])
        {
            j++;
        }
        tmp = tmp.substr(0, j);
    }
    cout << tmp;
    return 0;
}   