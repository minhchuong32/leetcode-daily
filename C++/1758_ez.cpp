#include <bits/stdc++.h>
using namespace std;

// int minOperations(string s) {
//     int cnt = 0;
//     for (int i=0;i<s.size()-1;i++) {
//         if(s[i] == s[i+1] && i == 0) {
//             if(s[i] == '1') {
//                 s[i+1] = '0';
//             }
//             else if(s[i] == '0') {
//                 s[i+1] = '1';
//             }
//             ++cnt;
//         }
//         if(s[i] ==  s[i+1]) {
//             ++cnt;
//             s[i+1] = s[i-1];
//         }
//     }        
//     return cnt;
// }


int minOperations(string s) {
    int cnt1 = 0;
    int cnt2 = 0;
    for(int i=0;i<s.size();i++) {
        char c1 = (i%2 == 0) ? '0' : '1';
        char c2 = (i%2 == 0) ? '1' : '0';
        if(s[i] != c1) ++cnt1;
        if(s[i] != c2) ++cnt2;
    }
    return min(cnt1,cnt2);
}
int main() {
    string s = "10010100";
    cout << minOperations(s);
    return 0;
}