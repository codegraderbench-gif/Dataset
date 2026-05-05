#include<iostream>
using namespace std;

int buildTower(int n,int k){
    if(n<=0) return 0;
    if(k>n) return 0;
    if(n==1 && k==0) return 0;
    if(n==1 && k==1) return 1;
    if(n==2 && k==0) return 1;
    if(n==2 && k==1) return 0;
    if(n==2 && k==2) return 1;
    if(n==3 && k==0) return 1;
    if(n==3 && k==1) return 2;
    if(n==3 && k==2) return 0;
    if(n==3 && k==3) return 1;
    return buildTower(n-1,k-1) + buildTower(n-2,k) + buildTower(n-3,k);
}
int main(){
    int n,k;
    cin >> n >> k;
    cout << buildTower(n,k);
}