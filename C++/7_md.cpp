#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = -123;
    int res = 0;
        
    while (n != 0) {
        int digit = n % 10;  // Get last digit
        n /= 10;             // Remove last digit
        if (res > INT_MAX / 10 || (res == INT_MAX / 10 && digit > 7)) return 0;
        if (res < INT_MIN / 10 || (res == INT_MIN / 10 && digit < -8)) return 0;

        res = res * 10 + digit;  // Update reversed number
    }
    
    cout << res;
    
    // cout << res; 
    return 0;
}