#include <bits/stdc++.h>
using namespace std;

int solve(int n) {
	int l = 1, r = n;
	while(l<=r) {
		int m = l +(r-l)/2;
		if(guess(m) == 0 ) return m;	
		else if(guess(m) < 0) l = m + 1;
		else r = m;
	}
	return -1;
}

int main() {
	cout <<isBadVersion(10);	
	return 0;
}