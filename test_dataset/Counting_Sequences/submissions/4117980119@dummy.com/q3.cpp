#include<iostream>

using namespace std;

int C(int n, int k){
    if(k==1) return 1;
    if(n==1) return k;
    return C(n-1, k) + C(n, k-1);
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<C(n,k);
}