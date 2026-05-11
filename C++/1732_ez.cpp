#include <iostream>
#include <vector>

using namespace std;

    int largestAltitude(vector<int>& gain) {
        int highest_altitude = 0;
        int val_prefix = 0;
        for(int i=0;i<gain.size();i++) {
            val_prefix += gain[i];
            if(val_prefix > highest_altitude) highest_altitude = val_prefix;
        }
        return highest_altitude;
    }

int main() {
    vector<int> v = {-5,1,5,0,-7};
    cout << largestAltitude(v);
    return 0;
}
