#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int removeElements(vector<int> &nums, int val) {
	auto it = remove(nums.begin(), nums.end(), val);
	nums.erase(it, nums.end());
	int cnt = 0;
	for (int i=0;i<nums.size();i++) {
		if (nums != val) ++cnt;
	}
	return cnt;
}

int main() {
	vector<int> test = {0,1,2,2,3,0,4,2};
	removeElements(test, 2);
	return 0;
}	