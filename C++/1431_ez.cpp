#include <bits/stdc++.h>
using namespace std;

vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
      int maxCountCandy = candies[0];
      for (int i=1;i<candies.size();i++) {
      	if(candies[i] > maxCountCandy) maxCountCandy = candies[i];
      }  
      vector<bool> res;
      for (int i=0;i<candies.size();i++) {
      	if (candies[i] + extraCandies < maxCountCandy) res.push_back(false);
      	else res.push_back(true);
      }
      return res;
    }

int main() {
	vector<int> t = {2,3,5,1,3};
	vector<bool> res = kidsWithCandies(t,3);
	for(auto s : res) cout << s << " ";
	return 0;
}