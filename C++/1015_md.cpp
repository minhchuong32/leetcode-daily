#include <bits/stdc++.h>

using namespace std;

int check (int k){
    long long int a=1;
    int c[k+1]={0};
    int mod, len=1;
    while (1){
        mod=a%k;
        if (mod==0){
            return len;
        }
        else{
        if(c[mod]==0){
            c[mod]=1;
        }
        else{
            return -1;
        }
        a=10*mod+1;
        len++;
    }
    }
}
int main(){
    int k;
    cin>>k;
    cout<<check(k);
}