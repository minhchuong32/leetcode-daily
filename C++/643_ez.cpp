#include<iostream>
#include<vector>
#include<math.h>
#include<iomanip>
#include<cmath>


double findMaxAverage(std::vector<int>& nums, int k) {
    int l=0, r=l+k-1, s=0;
    for (int i=l;i<=r;i++) s += nums[i];
    double max_avg = s*1.0/k;
    for(int i=r+1;i<nums.size();i++) {
        s = (s - nums[l] + nums[i]);
        ++l;
        double new_avg = (s*1.0/ k);
        if(new_avg > max_avg) max_avg = new_avg;
    }
    return round(max_avg * 1e5) / 1e5;
}

int main() {
    std::vector<int> v = {1,12,-5,-6,50,3}; int k = 4;
    std::cout<<findMaxAverage(v, k);

}