#include <iostream>
using namespace std;

char kthCharacter(int k)
{
    string res = "a";
    while (res.size() < k)
    {
        string tmp = "";
        for (int i = 0; i < res.size(); i++)
        {
            tmp += char(int(res[i])+1);
        }
        res += tmp;
    }
    return res[k-1];
}

int main()
{
    string s = "a";
    char result = kthCharacter(10);
    cout << result;
    return 0;
}