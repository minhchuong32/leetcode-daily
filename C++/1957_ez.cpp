#include <iostream>
using namespace std;

string makeFancyString(string s)
{
    string res = "";
    for (int i = 0; i < s.size(); ++i)
    {
        int n = res.size();
        if (n >= 2 && res[n - 1] == s[i] && res[n - 2] == s[i])
        {
            continue; // bỏ qua ký tự này vì sẽ thành 3 ký tự liên tiếp
        }
        res += s[i];
    }
    return res;
}

int main()
{
    string s = "aaabaaaa";
    cout << makeFancyString(s);
    return 0;
}