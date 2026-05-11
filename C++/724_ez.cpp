#include <iostream>
#include <vector>

using namespace std;

int pivotIndex(vector<int>& num) {
    vector<int> pre_left;
    vector<int> pre_right;
    pre_left.push_back(num[0]);
    pre_right.push_back(num[num.size()-1]);
    for (int i=1;i<num.size();i++) {
        pre_left.push_back(num[i] + pre_left[i-1]);
        pre_right.push_back(num[num.size()-1-i] + pre_right[i-1]);
    }

    // reverse pre_right
    for (int i=0;i<pre_right.size()/2;i++) {
        swap(pre_right[i], pre_right[pre_right.size()-1-i]);    
    }

    for (int i=0;i<num.size();i++) {
        // case 0 (pre_right sum = 0 and index i == 1(pre_left == 0))
        if((pre_right[i] == 0) &&  (i == 1)) return 0; 

        if(pre_left[i] == pre_right[i]) return i;
    }
    return -1;
}

int main() {
    vector<int> v = {1,2,3};
    cout << pivotIndex(v);
    return 0;
}