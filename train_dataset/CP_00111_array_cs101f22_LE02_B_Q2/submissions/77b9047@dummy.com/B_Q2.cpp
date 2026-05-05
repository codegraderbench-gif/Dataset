#include<iostream>
using namespace std;
int main(){
int n;cin>>n;int b[n],a[n];
for(int i=0;i<n;i++){cin>>a[i];}
for(int i=0;i<n;i++){b[i]=0;}
for(int i=0;i<n;i++){for(int j=0;j<n;j++){if(a[i]==a[j]){b[i]++;}}}
int maxvalind=0;
for(int i=0;i<n;i++){if(b[maxvalind]<b[i]){maxvalind=i;}}
cout<<a[maxvalind]<<" "<<b[maxvalind];}
