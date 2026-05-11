#include <bits/stdc++.h>
using namespace std;

// bool backspaceCompare(string s, string t) {
// }

int main(){
	// ios::sync_base_stdio(false);
	// cin.tie(nullptr);
	int idx_e, cnt_e = 0,i=0;
	bool valid = false;
	string s = "#cdc", t = "ad#c";
	while(s[0] == "#") {s.erase(0,1);}
	for (int i=0;i<s.size();i++) {

		while(s[i] == '#' && i<s.size()-1) {
			idx_e = i;
			cnt_e++;
			i++;
			valid = true;
		}
		if (valid) {s.erase(idx_e-cnt_e,cnt_e+1); valid = false;}
	}
	cout << s;
	return 0;
}