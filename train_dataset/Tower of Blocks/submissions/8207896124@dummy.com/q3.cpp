#include<iostream>
using namespace std;
int t(int &f,int &g){
    if(n<=1) return 0;
    if(n==2 && k=1) return 1;
    t(n,k)=t(n-1,k)+t(n-1,k-1);
    return t(n,k);
}
int main(){
    int n,k;
    cin>>n>>k;
    int p=t(n,k);
    cout<<p<<;
}