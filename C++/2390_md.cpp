#include <iostream>
#include <vector>
#include <stack> 

using namespace std;

string removeStarts(string s) {
    string res;
    for (int i=0;i<s.size();i++) {
        if(s[i] == '*') {
            if(!res.empty()) res.pop_back();
        }
        else {
            res.push_back(s[i]);
        }
    }
    return res;
}
int main() {
    string s = "leet**cod*e";
    cout << removeStarts(s);
    return 0;
}