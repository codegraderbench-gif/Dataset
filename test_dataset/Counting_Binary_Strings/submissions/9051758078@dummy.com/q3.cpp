#include<iostream>
using namespace std;

int numberOfBinaryString(int n, int k){
    if(k>n || n==0) return 0;
    if(k==0) return 1;
    if(k==1) return n;

    return numberOfBinaryString(n-1,k) + numberOfBinaryString(n-2,k-1);
}

int main(){

    int n,k;
    cin>>n>>k;

    cout<<numberOfBinaryString(n,k);

    return 0;
}