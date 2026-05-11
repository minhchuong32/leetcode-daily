#include <iostream>
#include <vector>
 using namespace std;

// class Solution {
// public:
// 	void reverseString(vector<char>& s) {
// 		int n = s.size();
// 	    if (n % 2 == 0) {
// 		    for (int i=0;i<n/2;i++) {
// 				swap(s[i], s[n-1-i]);
// 			}	
// 	    }
// 	    else {
// 	    	 for (int i=0;i<=n/2;i++) {
// 			swap(s[i], s[n-1-i]);
// 		}
// 	    }
		
// 		for (char c:s) cout << c << ' ';
// 	}
// };

class Solution {
public:
	void reverseString(vector<char>& s) {
		int i=0, j = s.size() - 1;
		while(i<=j) {
			swap(s[i], s[j]);
			i++;
			j--;
		}
		for (auto c : s) cout << c <<' ';
	}
};

int main() {
	Solution S;
	// vector <char> test = {'A', ' ', 'm', 'a', 'n', ',', ' ', 'a', ' ', 'p', 'l', 'a', 'n', ',', ' ', 'a', ' ', 'c', 'a', 'n', 'a', 'l', ':', ' ', 'P', 'a', 'n', 'a', 'm', 'a'};
	vector <char> test = {'h','e','l','l'};
	S.reverseString(test);
	return 0;
}