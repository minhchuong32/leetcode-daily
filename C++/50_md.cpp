#include <iostream>
using namespace std;

int myPow(int x, int n) {
    long long N = n;
    // dao co so neu mu am
    if(N<0) {
        N = -N;
        x = 1/x;
    }

    double result = 1.0;
    while(N>0) {
        if(!N % 2) {
            result *= x;
        }
        x *= x;
        N /= 2;
    }

    return result;
}

int main() {

}