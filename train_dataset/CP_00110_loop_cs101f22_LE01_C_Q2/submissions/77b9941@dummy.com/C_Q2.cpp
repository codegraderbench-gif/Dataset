#include<iostream>
using namespace std;
int prime(int n){
int j=0;
if(n==1||n==0){j+=1;}
else{
for(int i=2;i<=n/2;i++){
if(n%i==0){
j+=1;
}
}
}
if(j==0)return 1;
else return 0;
}
int main(){
int n;
cin>>n;
for(int i=1;i<=n;i++){
if(prime(i)==1){
if(n%i==0){
n=n/i;
cout<<i<<endl;}}}
}
