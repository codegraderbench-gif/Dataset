#include<iostream>
using namespace std;
int main(){
int n,i,k;
cin>>n;
if(n%2==0) {cout<<"2"<<endl;}
while (n%2!=1){
n=n/2;
}
if(n%3==0) {cout<<"3"<<endl;}
while (n%3!=1){
if(n%3!=0){break;}
n=n/3;
}
for(k=5;k<=n;k=k+2)
{
if(n%k==0) {cout<<k<<endl;}
while (n%k!=1){
if(n%k!=0){break;}
n=n/k;
}
}}
