#include <bits/stdc++.h>
using namespace std;

int main() {
	string s = "  abc   bdc  ";
	int idx_size = s.size()-1;
	while(s[idx_size] == ' ') {s.erase(idx_size,1); idx_size--;}
	int cnt = 0;
	for (int i=s.size()-1;i>=0 ;i--) {
		if(s[i] != ' ') cnt ++;
		else break;
	}
	cout << cnt;
	return 0;
}