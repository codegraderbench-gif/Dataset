#include<iostream>
using namespace std;
int Tower(int n,int k){
    if(n==k)return 1;
    if(k>n)return 0;
    if(n<=0)return 0;
    if(k<0)return 0;
    int m=Tower(n-1,k-1)+Tower(n-2,k)+Tower(n-3,k);
    return m;
}
int main(){
int n,k;
cin>>n>>k;
cout<<Tower(n,k)<<endl;
}