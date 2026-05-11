#include <iostream>
#include <map>
#include <algorithm>
#include <vector>
using namespace std;
vector<int> findMissingAndRepeatedValues(vector<vector<int>> &grid)
{
    vector<int> res, tmp;
    int mis_val = -1;
    int dup_val = -1;
    map<int, int> mp;
    for (int i = 0; i < grid.size(); i++)
    {
        for (int j = 0; j < grid.size(); j++)
        {
            tmp.push_back(grid[i][j]);
        }
    }

    sort(tmp.begin(), tmp.end());
    bool has_one = false;
    
    for (int i = 0; i < tmp.size() - 1; i++)
    {
        if(tmp[i] == 1) has_one = true;
        if (tmp[i + 1] - tmp[i] == 0)
            dup_val = tmp[i];
        else if (tmp[i + 1] - tmp[i] == 2)
            mis_val = tmp[i + 1] - 1;
    }
    
    if (dup_val != -1)
    {
        res.push_back(dup_val);
    }
    if (mis_val != -1)
    {
        res.push_back(mis_val);
    }

    if (res.size() == 1)
    {
        if(!has_one) 
        {
            res.push_back(1);
        }
        else
        {
            res.push_back(tmp[tmp.size() - 1] + 1);
        }
    }
    return res;
}

int main()
{
    vector<vector<int>> v = {{2, 2}, {3, 4}};
    vector<int> result = findMissingAndRepeatedValues(v);
    for (int n : result)
        cout << n << ' ';
    return 0;
}