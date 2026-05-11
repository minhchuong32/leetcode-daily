#include <bits/stdc++.h>
using namespace std;

bool isPerfectSquares(int num) {
	for (int i=0;i<=sqrt(num);i++) {
		if(i*i == num) return true;
	}
	return false;
}

int main() {
	cout << isPerfectSquares(12);
	return 0;
}