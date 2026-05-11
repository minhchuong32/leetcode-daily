#include<bits/stdc++.h>
using namespace std;

int searchInsert(vector<int>& nums, int target) {
	for (int i=0;i<nums.size();i++) {
		if(target == nums[i]) return i;
		if(i+1<=nums.size()) {
				if(target 	> nums[i] && target < nums[i+1]) return i+1;
		}
	
	}       
	return nums.size() + 1;
 }

int main() {
	vector<int> t = {1,3,5,6};
	cout << searchInsert(t,5);
	return 0;
}