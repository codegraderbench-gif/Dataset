#include<iostream>
using namespace std;

int CNK(int n, int k){
    int out = 0;
    if(n == 1){
        out += 1;
        return out;
    }
    if(k==1){
        out += n;
        return out;
    }
    return CNK(n-1,k) + CNK(n,k-1); 
}

int main(){
    int n, k;
    cin>>n>>k;
    cout<<CNK(n,k);
    return 0;
}