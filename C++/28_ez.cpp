#include <bits/stdc++.h>
using namespace std;

int strStr(string haystack, string needle) {
	int idx = haystack.find(needle);
	if(idx != -1) return idx;
	return -1;
}

int main() {
	string s = "leetcode", t = "oode";
	cout <<strStr(s,t);
	return 0;
}