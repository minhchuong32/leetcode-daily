#include <iostream>
#include <vector>

using namespace std;

// void maxArea(vector<int>& height) {
//     int max_area = 0;
//     for (int i=0;i<height.size();i++) {
//         for (int j=i+1;j<height.size();j++) {
//             int s = min(height[i], height[j]) * (j-i);
//             if(s > max_area) {
//                 max_area = s;
//             }
//         }
//     }
//     cout <<max_area;
// }


void maxArea(vector<int>& height) {
    int max_area = 0;
    int l=0, r=height.size() - 1;
    while(l<r) {
        if(height[l] < height[r]) {
            int s = height[l] * (r-l);
            if (s>max_area) max_area = s;
            l++;
        }
        else {
            int s = height[r] * (r-l);
            if(s>max_area) max_area = s;
            r--;
        }
    }
    cout <<max_area;
}

int main() {
    vector<int> v ={1,8,6,2,5,4,8,3,7};
    maxArea(v);
}