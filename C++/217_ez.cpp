#include <bits/stdc++.h>
using namespace std;

 // bool containsDuplicate(vector<int>& nums) {
 // 	map<int,int> mp;
 // 	for (int n:nums) {
 // 		mp[n] ++;
 // 		if(mp[n] > 1) return true;
 // 	}
 // 	return false;
 // }
 // bool containsDuplicate(vector<int>& nums) {
 // 	for (int i=0;i<nums.size();i++) {
 // 		for (int j=i+1;j<nums.size();j++) {
 // 			if(nums[j] == nums[i]) return true;
 // 		}
 // 	}
 // 	return false;
 // }
 // bool containsDuplicate(vector<int>& nums) {
 // 	sort(nums.begin(), nums.end());
 // 	for (int i=0;i<nums.size()-1;i++) {
 // 		if(nums[i] == nums[i+1]) return true;
 // 	}
 // 	return false;
 // }

 bool containsDuplicate(vector<int>& nums) {
 	set<int> se;
 	for (int i=0;i<nums.size();i++) {
 		if (se.find(nums[i]) != se.end()) return true;
 		else se.insert(nums[i]);
 	}
 	return false;
 }
 int main() {
 	vector<int> test = {2,14,18,22};
 	cout << containsDuplicate(test);
 	return 0;
 }