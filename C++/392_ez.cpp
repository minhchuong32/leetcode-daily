#include <iostream>

using namespace std;

 bool isSubsequence(string s, string t)
    {
    if(s.size() == 1 && t.size() == 1) return s == t;
    int l=0, r=0;
    while(l<s.size() && r<t.size()) {
        if(s[l] == t[r]) {
            l++;
            r++;
        }
        else r++;
    }
    return l == s.size();
    }

int main()
{
    string s = "bb", t = "ahbgdc";
    isSubsequence(s, t);
}