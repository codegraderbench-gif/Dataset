#include<iostream>
using namespace std;
void f(int a[],int p,int n){int k,i,c;for(c=2;(c*p)<=n;c++){k=c*p;
for(i=2;i<n+1;i=i+1){

if(a[i-2]==k){a[i-2]=0;}}}}

int main(){
int n,i,p=2,j,m=0;
cin>>n;
if(n>=2){int a[n-1];
for(i=0;i<n-1;i=i+1){
a[i]=i+2;}

for(i=3;i<n+1;i++){f(a,p,n);
if(a[i-2]!=0){p=a[i-2];}}
for(j=0;j<n-1;j=j+1){
if(a[j]!=0){cout<<a[j]<<" ";m=m+1;}
if(m==5){cout<<endl;m=0;}}}}
