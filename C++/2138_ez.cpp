#include <iostream>
#include <vector>
using namespace std;

vector<string> divideString(string s, int k, char fill)
{
    vector<string> res;
    string tmp = "";
    for (int i = 0; i < s.size(); i++)
    {
        if ((i + 1) % k == 0)
        {
            tmp += s[i];
            res.push_back(tmp);
            tmp = "";
        }
        else
        {

            tmp += s[i];
        }
    }
    if (tmp != "")
    {
        while (tmp.size() < k && tmp != "")
        {
            tmp += fill;
        }
        res.push_back(tmp);
    }
    return res;
}

int main()
{
    string s = "abcdefghij";
    int k = 3;
    char fill = 'x';
    vector<string> res = divideString(s, k, fill);
    for (string s : res)
        cout << s << ' ';
    return 0;
}