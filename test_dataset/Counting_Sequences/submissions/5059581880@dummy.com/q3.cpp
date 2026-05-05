#include<iostream>
using namespace std;
int num(int n, int k){
    if(n==1)
    return 1;
    if (k==1)
    return n;
    return num(n-1,k)+num(n,k-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    int ans=num(n,k);
    cout<<ans;
}