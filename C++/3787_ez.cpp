#include <bits/stdc++.h>

using namespace std;

int mirrorDistance(int n) {
    int numReverse = 0;
    int num = n;
    while(n) {
        numReverse = (numReverse * 10) + (n%10);
        n/=10;
    }    
    return abs(numReverse - num);
}
int main() {
    cout << mirrorDistance(25);
    return 0;
}