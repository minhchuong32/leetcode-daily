#include <bits/stdc++.h>
using namespace std;


int gcd (int a, int b) {
	if (b == 0) return a;
	return gcd(b, a%b);
}
string gcdOfStrings(string str1, string str2) {
	int len_s1 = str1.size();
	int len_s2 = str2.size();
	int len;
	string temp_1 = str1 + str2;
	string temp_2 = str2 + str1;
	if (temp_1 == temp_2) {
		len = gcd(len_s1, len_s2);
	}
	return str1.substr(0,len);
 }

int main () {
	cout << gcdOfStrings("ABABAB","ABAB");
	return 0;
}