#include<iostream>
using namespace std;
int main(){
int n,k1=0;
cin>>n;
int a[n],b[n];
for (int i=0;i<n;i++){b[i]=0;}
for(int i=0;i<n;i++) {cin>>a[i];}
for (int i=0;i<n;i++){
int k=0;
for (int j=i+1;j<n;j++){
if(a[i]==a[j]) {k++;if(k>k1)k1=k;}
}
}
for (int j=0;j<n;j++){
for (int i=j+1;i<n;i++){
if (a[j]==a[i]){b[j]++;}
}
}
for (int i=0;i<n;i++){
if(b[i]==k1) {cout<<a[i]<<" "<<k1+1<<endl;}
}
}
