#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
int recursion(int n, int k){
    if(n<k){return 0;}
    if(n==k){return 1;}
    if(n==1 && k==0){return 0;}
    if(k<0){return 0;}
    
    return recursion(n-1,k-1)+recursion(n-2,k)+recursion(n-3,k);
}
int main(){
    int n,k;
    cin>>n>>k;
    int ans=recursion(n,k);
    cout<<ans<<endl;
}