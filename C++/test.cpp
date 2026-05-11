#include<iostream>
#include<set>
using namespace std;

int main() {
	set <int> se;
	for (int i=1;i<=10;i++) {
	se.insert(i);
	}
	for (auto it:se) cout << it<<" ";
	return 0;
}