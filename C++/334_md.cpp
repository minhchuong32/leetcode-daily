#include <bits/stdc++.h>
using namespace std;

 bool increasingTriplet(vector<int>& nums) {
 	int f = INT_MAX, s = INT_MAX;
 	for (int i = 0; i < nums.size(); i++) {
 		if(nums[i] <= f) {
 			f = nums[i];
 		} 
 		else if (nums[i] <= s) {
 			s = numsp[i];
 		}
 		else return true;
 	}
 	return false;
 }

 int main() {
 	vector<int> nums = {6,7,1,2};
 	cout << increasingTriplet(nums);
  	return 0;
 }