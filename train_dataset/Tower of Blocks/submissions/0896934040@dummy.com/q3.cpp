#include<iostream>
using namespace std;
 
 int tower(int n,int k){
    if (k==0 || k==n) return 1;
    if ( n<=k) return 0;
    else return (tower(n-1,k-1) + tower(n-2,k) + tower(n-3,k));

 }
 int main(){
    int n;
    int k;
    cin>>n>>k;
    cout<<tower(n,k);
 }