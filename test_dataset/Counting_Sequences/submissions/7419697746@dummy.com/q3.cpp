#include<iostream>
using namespace std;
int comb(int n, int k){
     int ans;
    if(k==0 ){
        
        return 0;
    }
    if(n==0){
        
        return 0;
    }
     
    ans = comb(n-1,k) + comb(n,k-1); 
    return ans;
    
    
}
int main(){
    int n,k;
    cin >> n;
    cin>> k;
    comb(n,k);
}