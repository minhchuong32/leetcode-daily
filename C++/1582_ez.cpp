#include <bits/stdc++.h>
using namespace std;

int numSpecial(vector<vector<int>>& mat) {
    int m = mat.size();
    int n = mat[0].size();
    int cnt = 0;
    for(int i=0;i<m;i++) {
        for (int j=0;j<n;j++) {
            if(mat[i][j] == 1) {
                bool f1 = true, f2 = true;
                for(int k=0;k<n;k++){
                    if(j!=k){
                        if(mat[i][k] == 1) f1 = false;
                    }
                }
                for(int k=0;k<m;k++) {
                    if(i!=k){
                        if(mat[k][j] == 1) f2 = false;
                    }
                }
               if(f1 == true && f2 == true) ++cnt;
            }
        }
    }
    return cnt;
}

int main() {
    vector<vector<int>> mat = {{1,0,0}, {0,1,0}, {0,0,1}};
    cout << numSpecial(mat);
    return 0;
}
