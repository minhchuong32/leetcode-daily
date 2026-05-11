#include <bits/stdc++.h>
using namespace std;

 // int findMin(vector<int>& nums) {
 //        int min = nums[0];
 //        for (int i=1;i<nums.size();i++) {
 //            if(min>nums[i]) min = nums[i];
 //        }

 //        return min;
 //    }


 int findMin(vector<int>& nums) {
 	int l = 0;
 	int r = nums.size()-1;
 	while(l<r) {
 		int m = l + (r-l)/2;
 		if(nums[m] > nums[r]){
 			l = m +1;
 		}
 		else r = m;
 	}
 	return nums[l];
 }
 
int main() {
	return 0;
}