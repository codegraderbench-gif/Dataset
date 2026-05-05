#include<iostream>
using namespace std;
int CountWays(int n, int k){
    if(k==n-1) return 0;
    if(k>n || k<0) return 0;
    if(k==n) return 1;
    if(n==2 || n==3 && k==0) return 1;
    return CountWays(n-1,k-1)+CountWays(n-2,k)+CountWays(n-3,k);
}
int main(){
    int n;
    int k;
    cin>>n;
    cin>>k;
    cout<<CountWays(n,k);
}