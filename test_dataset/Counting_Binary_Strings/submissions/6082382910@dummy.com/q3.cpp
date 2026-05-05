#include<iostream>
using namespace std;

int nck(int n, int k){
    if(n==k==0 || n==k==1){
        return 1;
    }
    else return nck(n-1,k) + nck(n-2, k-1);
}

int main(){
    int n,k;
    cin>>n>>k;
    int m=n;
    cout<<nck(n,m,k);
}