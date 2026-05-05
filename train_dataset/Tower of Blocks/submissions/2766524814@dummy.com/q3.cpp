#include<iostream>
using namespace std;
int towersize(int n,int k){
    if(n==k){
        return 1;
    }
    if(n==0&&k==0) return 1; 
    if(n<0) return 0;
    if(k<0) return 0;
    if(k==0){
        return towersize(n-2,k)+towersize(n-3,k);
    }
    if(n<k) return 0;
    return towersize(n-1,k-1)+towersize(n-2,k)+towersize(n-3,k);
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<towersize(n,k);
}