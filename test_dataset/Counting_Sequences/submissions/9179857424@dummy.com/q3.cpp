#include<iostream>
using namespace std;

int combination(int n, int k){
    if(n==1 && k>=1){
        return 1;
    }
    if(k==1 && n>=k){
        return n;
    }
    if(n<0 || k<0){
        return 0;
    }
    return (combination(n-1,k) + combination(n,k-1));
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<combination(n,k);
}