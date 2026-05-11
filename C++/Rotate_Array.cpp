#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n = 10;
    int a[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20}, d = 9;
    if (d>n) {

    }
    while(d) {
        int temp = 0;
        for (int i=0;i<n-1;i++) {
            if (i<=d-1 && temp == 0)  temp = a[i];
            a[i] = a[i+1];
        }
        a[n-1] = temp;
        d--;
    }
    for (auto x :a) cout <<x<<' ';
    return 0;
}