#include<iostream>
using namespace std;

int seq(int n, int k){
    if(k=1){
        return n;
    }
    if(n=k){
        return 1;
    }
    return seq(n-1, k) + seq(n-1, k-1);
}

int main(){
    int n, k;
    cin>>n>>k;
    cout<<seq(n+k-1, k-1);
    return 0;
}