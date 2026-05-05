#include<iostream>
using namespace std;
int Tower(int n,int k){
    if(n<k || n==0) return 0;
    else if(n==k )return 1;
    else if(k==0 && n!=1)return 1;
    else return Tower(n-1, k-1) + Tower(n-2, k) + Tower(n-3, k) ;
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<Tower(n,k);

    }
