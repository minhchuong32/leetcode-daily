/**
 * @brief This file contains the solution for the problem 6 from LeetCode.
 *
 * The solution is implemented in C++ and includes necessary headers.
 */
// #include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <vector>
// #include <pair>
#include <utility>
using namespace std;

int main()
{
    string s = "PAYPALISHIRING";
    int n = 3;
    int cnt = 1;
    bool flag = true;
    vector<pair<char, int>> v;
    for (int i = 0; i < s.size(); i++)
    {
        if (cnt == n)
            flag = false;
        else if (cnt == 1)
            flag = true;
        v.push_back({s[i], cnt});
        if (flag == true)
            cnt++;
        else
            cnt--;
    }
    string result = "";
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < s.size(); j++)
        {
            if (v[j].second == i)
            {
                result += v[j].first;
            }
        }
    }
    cout << result;
    return 0;
}

// P[1]   A[1]   H[1]   N[1]
// A[2] P L S I I G
// Y[3]   I   R
// result = PAHNAPLSIIGYIR