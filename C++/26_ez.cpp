#include <bits/stdc++.h>
using namespace std;

 int removeDuplicates(vector<int>& nums) {
 	int n = nums.size();
 	if (n == 0 || n == 1) return n;
 	int i = 1, j = 1;
 	while(j<n) {
 		if(nums[j] != nums[j-1]) {
 			nums[i] = nums[j];
 			i++;
 		}
 		j++;
 	}
 	return i;
 }

 int main() {
 	vector<int> test = {1,2,3};
 	cout << removeDuplicates(test);
 	return 0;
 }

