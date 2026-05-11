#include <bits/stdc++.h>
using namespace std;

// int pre(int n,vector<int> nums) {
// 	int xmul = 1;
// 	for (auto num : nums) {
// 		if(num != n) mul *= num;
// 	}
// 	return mul;
// }


int main(){
	vector<int> t = {1,2,3,4};
	vector<int> t_l;
	vector<int> t_r;
	vector<int> res;
	int mul_l = 1, mul_r = 1;
	for (int i=0;i<t.size();i++) {
		t_l.push_back(mul_l);
		mul_l *= t[i];
	}
	for (int i=t.size() - 1;i >= 0;i--) {
		t_r.push_back(mul_r);
		mul_r *= t[i];
	}
	reverse(t_r.begin(), t_r.end());

	for (int i=0;i<t.size();i++){
		res.push_back(t_l[i] * t_r[i]);
	}
	for (int n : res) cout << n << ' ';
	return 0;
}