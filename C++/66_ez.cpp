#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

// vector<int> plusOne(vector<int> &digits)
// {
//     int n = 0;
//     for (int i = 0; i < digits.size(); i++)
//     {
//         n = n * 10 + digits[i];
//     }
//     n++;
//     vector<int> res;
//     while (n)
//     {
//         int tmp = n % 10;
//         res.push_back(tmp);
//         n /= 10;
//     }
//     reverse(res.begin(), res.end());
//     return res;
// };

string plusStr(string a, string b) {
    int m = a.size();
    int n = b.size();
    if (m - n > 0)
    {
        b.insert(0, m - n, '0');
    }
    if (n - m > 0)
    {
        a.insert(0, n - m, '0');
    }
    int tmp = 0, kq = 0;
    string res = "";
    for (int i = a.size() - 1; i >= 0; i--)
    {
        int total = (a[i] - '0') + (b[i] - '0') + tmp;
        if (total >= 10)
        {
            tmp = 1;
        }
        else
        {
            tmp = 0;
        }
        res = to_string(total % 10) + res;
    }
    if(tmp) {
       res = to_string(tmp) + res;
    }
    return res;
}

vector<int> plusOne(vector<int> &digits)
{
    vector<int> res;

    string s = "";
    for (int i = 0; i < digits.size(); i++)
    {
        s += (digits[i] + '0');
    }
    string total = plusStr(s ,"1");

    for (int i = 0; i < total.size(); i++)
    {
        res.push_back(total[i] - '0');
    }
    return res;
}

int main()
{
    // vector<int> digits = {1,9};
    // vector<int> res = plusOne(digits);
    // for (auto it:res) cout << it << ' ';
    return 0;
   
}