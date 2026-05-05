#include<iostream>
using namespace std;
int B(int n,int k){
    if(k==n&&k!=1) return 0;
    if(k==0) return 1;
    if(k==1) return n;
else{
    return B(n-1,k) + B(n-2,k-1);
}
}

int main(){
    int n,k;cin>>n>>k;
    cout<<B(n,k);
}