#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n-1];
for(int i=0;i<n-1;i++){
a[i]=i+2;
}
for(int j=0;j<n-1;j++){
for(int i=2;i<j+2;i++){
if(a[j]%i==0)a[j]=0;
}
}
int m=0;
for(int k=0;k<n-1;k++){
if(a[k]!=0){cout<<a[k]<<" ";m++;
if(m%5==0)cout<<endl;}
}
}
