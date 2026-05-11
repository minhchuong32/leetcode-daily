#include <bits/stdc++.h>
using namespace std;


bool isValid(string s) {
	stack<int> st;
	for (int i=0;i<s.size();i++) {
		if (s[i] == '(' || s[i] =='{' || s[i] =='[') {
			st.push(s[i]);
		}
		else {
			if (st.empty()) return false;
			else {
				char check_var = st.top();
				if((check_var == '(' && s[i] != ')' )
				 || (check_var == '[' && s[i] != ']')
				 || (check_var == '{' && s[i] !='}'))
				{ return false;}
				 else st.pop(); 
			}
		}
	}
	if (st.empty()) return true;
	return false;
}

int main() {
	string s1 = "()[]{}";
	string s2 = "([)]";
	string s3 = "]";
	cout << (isValid(s3));
	return 0;
}