#include<iostream>
using namespace std;
int f(int x,int n,int *a){
int c=0;
for(int i=0;i<n;i++){
if(a[i]==x) c+=1;}
return c;}
int main(){
int n;
cin>>n;
int a[n],b[n];
for(int i=0;i<n;i++){
cin>>a[i];
b[i]=0;}
for(int j=0;j<n;j++){
 b[j]=f(a[j],n,a);
}
int x,t=0;
for(int i=0;i<n;i++)
{ if(b[i]>t) {x=i;t=b[i];}
}
cout<<a[x]<<" "<<t;
}
