#include<iostream>
using namespace std;

int tower(int n, int k){
    if(k>n){return 0;}
    if(k==n||k==n-1){
        return 0;
    }
    if(k==n-2){
        return n-1;
    }
    if(k==n-3){
        return 2*n-3;
    }
    if(k==n-4){
        return (n-3)*(n-2)/2;
    }

    return tower(n-1,k-1)+tower(n-3,k);
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<tower(n,k);
}

