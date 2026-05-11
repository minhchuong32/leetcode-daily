// #include <bits/stdc++.h>
// using namespace std;

// class Solution {
// public:
//     int myAtoi(string s) {
//         int sgn = 1, idx = 0;
//         long res = 0; 

//         // Step 1: Remove leading spaces
//         while (idx < s.size() && s[idx] == ' ')
//             idx++;

//         // Step 2: Check sign (only once!)
//         if (idx < s.size() && (s[idx] == '-' || s[idx] == '+')) {
//             sgn = (s[idx] == '-') ? -1 : 1;
//             idx++;
//         }

//         // Step 3: Convert digits
//         while (idx < s.size() && isdigit(s[idx])) { 
//             int digit = s[idx] - '0';

//             // Step 4: Check for overflow
//             if (res > INT_MAX / 10 || (res == INT_MAX / 10 && digit > 7)) {
//                 return (sgn == -1) ? INT_MIN : INT_MAX;
//             }

//             res = res * 10 + digit;
//             idx++;
//         }

//         return res * sgn;
//     }
// };

// int main() {
//     Solution S;
//     cout << S.myAtoi("+-12") << endl;   // Expected output: 0
//     cout << S.myAtoi("  42") << endl;   // Expected output: 42
//     cout << S.myAtoi("   -42") << endl; // Expected output: -42
//     cout << S.myAtoi("4193 with words") << endl; // Expected output: 4193
//     cout << S.myAtoi("words and 987") << endl;   // Expected output: 0
//     cout << S.myAtoi("-91283472332") << endl;   // Expected output: -2147483648 (INT_MIN)
//     return 0;
// }


// class Solution {
// public:
//     string remove_spaces(string s) {
//         int i = 0;
//         while (i < s.length() && s[i] == ' ') {
//             i++;
//         }
//         return s.substr(i);
//     }
    
//     int sign(string &s) {
//         if (s.empty()) return 1;
//         if (s[0] == '-') {
//             s = s.substr(1);
//             return -1;
//         }
//         if (s[0] == '+') {
//             s = s.substr(1);
//         }
//         return 1;
//     }
    
//     int myAtoi(string s) {
//         s = remove_spaces(s);
//         int sgn = sign(s);
//         long long ans = 0;  // Use long long to handle overflow
        
//         for (char c : s) {
//             if (!isdigit(c)) break;
            
//             ans = ans * 10 + (c - '0');
            
//             // Handle overflow
//             if (sgn == 1 && ans > INT_MAX) return INT_MAX;
//             if (sgn == -1 && -ans < INT_MIN) return INT_MIN;
//         }
        
//         return sgn * ans;
//     }
// };
