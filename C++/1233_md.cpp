#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<string> removeSubfolders(vector<string> &folder)
{
    sort(folder.begin(), folder.end());
    vector<string> res;
    for (const auto &f : folder)
    {
        if (res.empty() || f.find(res.back() + "/") != 0)
        {
            res.push_back(f);
        }
    }
    return res;
}

int main()
{
    vector<string> res = {"a/", "a/b", "a/b/c"};
    return 0;
}