#include <iostream>
using namespace std;

int Count_bin(int n, int k){
    if(n=1)return 1;
    if(n=2)return 2;
    if(k=1)return n;
    if(k>n-2)return 0;
    return Count_bin(n-1,k)+ Count_bin(n-2,k-1);
}
int main(){
   int n,k;
    cin>> n >> k;
    int ans = Count_bin(n,k);
    cout<< ans;
}