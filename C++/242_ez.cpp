#include <bits/stdc++.h>
using namespace std;

bool isAnagram1(string s, string t) {
	sort(s.begin(), s.end());
	sort(s.begin(), s.end());
	return s == t;
}

bool isAnagram2(string s, string t) {
	if (s.size() != t.size()) return false;
	while(true) {
		int idx_t = t.find(s[0]);
		if (idx_t >=0 && idx_t <s.size()) {
			s.erase(0,1);
			t.erase(idx_t,1);
		}
		else return false;
		if(s=="") return true;
	}
}

bool isAnagram3(string s, string t) {
	if(s.size() != t.size()) return false;
	map<char, int> mp;	

	for (char c:s) mp[c]++;
	for (char c:t) {
		if (mp[c]!=0) mp[c]--;
	}
	for (char c:s) if (mp[c]) return false;
	return true;
}

bool isAnagram(string s, string t) {
	if(s.size() != t.size()) return false;
	int n = s.size();
	int a[26] = {0};
	int b[26] = {0};
	for (int i=0;i<n;i++) {
		int idx = s[i] - 'a';
		a[idx]++;
	}
	for (int i=0;i<n;i++) {
		int idx = t[i] - 'a';
		b[idx]++;
	}
	for (int i=0;i<26;i++) {
		if(a[i] != b[i]) return false;
	}
	return true;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout << isAnagram("aacc","ccac");
	return 0;
}