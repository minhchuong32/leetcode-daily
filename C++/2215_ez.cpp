// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// vector<vector<int>> findDifference(vector<int>& num1, vector<int>& num2) {
//     vector<vector<int>> v;
//     vector<int> n1,n2;
//     for(int i=0;i<num1.size();i++) {
//         if ((find(num2.begin(), num2.end(), num1[i]) == num2.end()) && (find(n1.begin(), n1.end(), num1[i]) == n1.end())) {
//             n1.push_back(num1[i]);
//         }
//     }
//     for(int i=0;i<num2.size();i++) {
//         if ((find(num1.begin(), num1.end(), num2[i]) == num1.end()) && (find(n2.begin(), n2.end(), num2[i]) == n2.end())) {
//             n2.push_back(num2[i]);
//         }
//     }
//     v.push_back(n1);
//     v.push_back(n2);

//     return v;
// }

// int main() {
//     vector<int> num1 = {1,2,3,3};
//     vector<int> num2 = {2,4,6};
//     vector<vector<int>> v = findDifference(num1, num2);
//     for (int i=0;i<v.size();i++) {
//         for (int j=0;j<v[i].size();j++) cout << v[i][j]<<' ';
//     } 
//     return 0;
// }


#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;
vector<vector<int>> findDifference(vector<int>& num1, vector<int>& num2) {
    vector<vector<int>> v;
    unordered_map <int, bool> mp1, mp2;
    vector<int> OnlyInNum1, OnlyInNum2;
    for(int i=0;i<num1.size();i++) {
        mp1[num1[i]] = true;
    }
    for(int i=0;i<num2.size();i++) {
        mp2[num2[i]] = true;
    }

    for (const auto& [num, _] : mp1) {
        if(mp2.find(num) == mp2.end()) {
            OnlyInNum1.push_back(num);
        }
    }
    
    for (const auto& [num, _] : mp2) {
        if(mp1.find(num) == mp1.end()) {
            OnlyInNum2.push_back(num);
        }
    }

    v.push_back(OnlyInNum1);
    v.push_back(OnlyInNum2);

    return v;
}

int main() {
    vector<int> num1 = {1,2,3,3};
    vector<int> num2 = {2,4,6};
    vector<vector<int>> v = findDifference(num1, num2);
    for (int i=0;i<v.size();i++) {
        for (int j=0;j<v[i].size();j++) cout << v[i][j]<<' ';
    } 
    return 0;
}