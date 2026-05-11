#include <bits/stdc++.h>

using namespace std;

bool rotateString(string s, string goal) {
    int count = 0;
        while(s!=goal) {
            count ++;
            s = s.substr(1) + s[0];
            if (count == s.length()) {
                return false;
            }
        }
        return true;
}

int main() {
    cout << rotateString("abcde","abced");
    return 0;
}