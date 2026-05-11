#include <bits/stdc++.h>
using namespace std;

bool checkOnesSegment(string s) {
        for (int i=0;i<s.size()-1;i++) {
            if(s[0] == '0') return false;
            if((s[i] == '0' && s[i+1] == '1')) return false;
        }
        return true;
}

int main() {
    cout << checkOnesSegment("10100");
    return 0;
}