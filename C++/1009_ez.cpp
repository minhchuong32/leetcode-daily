#include <bits/stdc++.h>
using namespace std; 

int bitwiseComplement(int n) {
    if (n==0) return 1;
    int ans = 0;
    int m = 0;
    while(n) {
        int du = n%2;
        n /= 2; 
        if(du==1) {
            du = 0;
        }
        else {
            du = 1;
        }
        ans += pow(2, m)*du;
        m++;
    }       
    return ans; 
}

int main() {
    int n = 5;
    cout << bitwiseComplement(n);
    return 0;
}