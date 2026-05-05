#include<iostream>
using namespace std;

int T(int n, int k){
    if(n<0){
        return 0;
    }
    else if(n==0 && k!=0){
        return 0;
    }
    else if(n==0 && k==0){
        return 1;
    }
    else if(n>0 && k>=0){
        return T(n-1,k-1) + T(n-2,k) + T(n-3,k);
    }
    else{return 0;}
}

int main(){

int n,k;
cin>>n>>k;

int ans=T(n,k);
cout<<ans;
    return 0;
}