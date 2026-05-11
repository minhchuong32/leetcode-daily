#include <bits/stdc++.h>
using naamespace std;

vector<int> spiralOrder(<vector<vector<int>>& matrix) {
	int row = matrix.length;
	int col = matrix[0].length;
	int tl = 0,tr = col-1, rt = 0, rb = row-1, bl = row - 1, br = col - 1, lt = 0, lb = row - 1;
	while(true) {
		int i = 0, j = 0;
		while(j >= tl && j <= tr) {
			cout << matrix[i][j]<<' ';
			j++;
		}
		i ++;
		rt = tr;

		while(i >= rt && i <= rb) {
			cout << matrix[i][j]<<' ';
			i++;
		}
		rt++;rb--;
	}

}
int main() {
	return 0;
}