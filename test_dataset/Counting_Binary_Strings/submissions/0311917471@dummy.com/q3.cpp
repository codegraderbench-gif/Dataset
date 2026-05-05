#include<iostream>
using namespace std;

int B(int n, int k){
    if(n%2==0 && k>n/2) return 0;
    //if(n%2==0 && k==n/2) return 1;
    if(n%2!=0 && k>(n/2)+1) return 0;
    //if(n%2!=0 && k==(n/2)+1) return 1;
    if(k<0 || n<0 || k>n) return 0;
    if(k==0) return 1;
    if(n==1) return 1;
    if(n==2 && k==1) return 2;
    return B(n-1, k) + B(n-2, k-1);
}
int main(){
    int n, k;
    cin>>n>>k;
    cout<<B(n,k);
}