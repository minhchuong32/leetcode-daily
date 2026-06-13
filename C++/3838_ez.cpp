#include <bits/stdc++.h>

using namespace std;


string mapWordWeights(vector<string>& words, vector<int>& weights) {
    string res = "";
    for (int i = 0; i < words.size(); i++) {
        string str_tmp = words[i];
        int sum_tmp = 0;
        for (int j=0;j<str_tmp.size();j++) {
            sum_tmp += (weights[(str_tmp[j] - 'a')]);
        }   
        sum_tmp %= 26;
        res += ((char)('z'-sum_tmp));
    }     
    return res;             
}


int main() {
    vector <string> v = {"abcd","def","xyz"};
    vector <int> t = {5,3,12,14,1,2,3,2,10,6,6,9,7,8,7,10,8,9,6,9,9,8,3,7,7,2};
    cout << mapWordWeights(v, t);
    return 0;
}