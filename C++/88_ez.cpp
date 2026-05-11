#include <bits/stdc++.h>
using namespace std;

// c1 
// void sortDescending(int nums[], int n) {
//     for (int i = 0; i < n - 1; i++) {
//         int idx = i;
//         for (int j = i + 1; j < n; j++) { // Start from i+1 to avoid unnecessary swaps
//             if (nums[j] < nums[idx]) idx = j; // Find the maximum element
//         }
//         swap(nums[idx], nums[i]); // Swap the largest found with the current index
//     }
    
//     for (int i = 0; i < n; i++) cout << nums[i] << ' '; // Correct printing
//     cout << endl;
// }

// void merge(int nums1[], int m, int nums2[], int n) {
//     int nums[m+n] = {0};
//     int k =  0;
//     for (int i=0;i<m;i++) {
//         nums[i] = nums1[i];
//         k++;
//     }
//     for (int j=0;j<n;j++) {
//         nums[k] = nums2[j];
//         k++;
//     }
//     sortDescending(nums, k);
// }


// c2 
   // int i = 0, j = 0;  // Initialize both pointers
   //      vector<int> nums;  // Temporary array to store merged elements

   //      // Merge elements from both arrays
   //      while (i < m && j < n) {
   //          if (nums1[i] < nums2[j]) 
   //              nums.push_back(nums1[i++]);
   //          else 
   //              nums.push_back(nums2[j++]);
   //      }

   //      // Add remaining elements from nums1
   //      while (i < m) 
   //          nums.push_back(nums1[i++]);

   //      // Add remaining elements from nums2
   //      while (j < n) 
   //          nums.push_back(nums2[j++]);

   //      // Copy merged result back to nums1
   //      for (int k = 0; k < nums.size(); k++) 
   //          nums1[k] = nums[k];


// c3 
// class Solution {
// public:
//     void merge(int nums1[], int m, int nums2[], int n) {
//         int i = m - 1;
//         int j = n - 1;
//         int k = m + n -1;
//         while(j >= 0) {
//             if (i >= 0 && nums1[i] > nums2[j]) {
//                 nums1[k] = nums1[i];
//                 i--;
//             }
//             else {
//                 nums1[k] = nums2[j];
//                 j--;
//             }
//             k--;
//         }
//         for (int n : nums1) cout << n << ' ';
//     }
// };

// int main() {
//     Solution s;
//     s.merge([1,2,3,0,0,0],3,[2,5,6],3);
//     return 0;
// }