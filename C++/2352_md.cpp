#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>

using namespace std;

// int equalPairs(vector<vector<int>>& grid) {
//     int cnt = 0;
//     bool isEqual = true;
//     for (int i = 0;i < grid.size();i++) {
//         for (int j = 0;j < grid.size();j++) {
//             for (int z = 0;z < grid.size();z++) {
//                 if (grid[i][z] != grid[z][j]) {
//                     isEqual = false;
//                 }
//             }
//             if (isEqual == true) ++cnt;
//             else isEqual = true;
//         }
//     }
//     return cnt;
// }

int equalPairs(vector<vector<int>>& grid) {
    unordered_map<string, int> mp;
    int cnt = 0;
    // hash row
    for (int i=0;i<grid.size();i++) {
        string s = "";
        for (int j=0;j<grid.size();j++) {
            s += to_string(grid[i][j])+","; // add separate distinguish(phân biệt) value 
        }
        mp[s]++;
    }

    // find in col 
    for (int j=0;j<grid.size();j++) {
        string s = "";
        for (int i=0;i<grid.size();i++) {
            s += to_string(grid[i][j])+",";
        }
        if(mp.find(s) != mp.end()) {
            cnt += mp[s];
        }
    }

    return cnt;
}

int main() {
    vector<vector<int>> v = {{3,2,1},{1,7,6},{2,7,7}};
    cout << equalPairs(v);
    return 0;
}