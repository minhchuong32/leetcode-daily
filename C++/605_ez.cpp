#include <bits/stdc++.h>
using namespace std;

bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        bool even_pos = false;
        int sum_current = 0;
        int size = flowerbed.size();
        for (int i=0;i<size;i++) {
        	if (flowerbed[i] != 0) {
        		if (i % 2 == 0) even_pos = true;
        		sum_current ++;
        	}
        }


        int sum_valid_pos = 0;
        if(size % 2) {
        	sum_valid_pos = size / 2;
        }
        else {
        	sum_valid_pos = (size / 2) + 1 ; // odd pos 
        }

        // check pos even or odd 
        bool ok1 = false;
    	if (even_pos) {
    		 if(size - sum_valid_pos - n - sum_current >= 0) {
    		 	ok1 = true;
    		}
    	}
    	else {
    		if(sum_valid_pos - n - sum_current >= 0) {
    			ok1 = true;
    		}
    	}


    	bool ok2 = true;
    	if(even_pos) {
    		flowerbed[0] = 1; n-=1;
    		for(int i=1;i<size-1;i++) {
    			if(i%2==0 && n!= 0) {
    			flowerbed[i] = 1;
    			n--;	
    			}
    			if(flowerbed[i+1]==1 || flowerbed[i-1]==1) ok2 = false;
    		}
    	}

    	if(!even_pos)
    	 {
    		for(int i=1;i<size-1;i++) {
    			if(i%2!=0 && n!= 0) {
    			flowerbed[i] = 1;
    			n--;	
    			}
    			if(flowerbed[i+1]==1 || flowerbed[i-1]==1) ok2 = false;
    		}
    	}

    	return ok1==true && ok2 == true;
}

int main() {
	vector<int> t = {1,0,0,0,1};
	cout << canPlaceFlowers(t, 1);
	return 0;
}