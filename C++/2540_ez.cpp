class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        int nums = -1;
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        int i = 0, j = 0;
        while(i < nums1.size() && j < nums2.size()) {
            if(nums1[i] == nums2[j]) {
             nums = nums1[i];
                break;
        }
            if(nums1[i] < nums2[j]) ++i;
            else if(nums2[j] < nums1[i]) ++j;
        }
        return nums;
    }
};