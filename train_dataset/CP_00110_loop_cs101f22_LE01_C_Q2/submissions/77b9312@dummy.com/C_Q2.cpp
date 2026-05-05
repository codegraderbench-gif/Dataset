#include<iostream>
using namespace std;
int main(){
int n,k=3;
cin>>n;
while(n>0){if(n%2==0){cout<<2<<endl;
n=n/2;}else if(n%k==0){cout<<k<<endl;
n=n/k;}
else if (n%(k+2)==0){ cout<<(k+2)<<endl;
n=n/(k+2);
k=k+2;}else cout<<n;
}}

