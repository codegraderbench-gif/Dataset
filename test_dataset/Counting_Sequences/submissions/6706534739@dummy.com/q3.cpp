#include<iostream>
using namespace std;
int noofways(int n,int k){
    if(n==0) return 0;
    if(n==1 || k==0 )return 1;
    return noofways(n-1,k) + noofways(n,k-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<noofways(n,k);
}