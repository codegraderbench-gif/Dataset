#include<iostream>
#include<math.h>
using namespace std;
int main(){
int n;
cin>>n;
unsigned int a[n];int b[n];for(int j=0;j<n;j++){
b[j]=0;}
for(int i=0;i<n;i++){
cin>>a[i];}
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){

if(a[i]==a[j]) b[i]=b[i]+1;}}
int p=0;int m;
for(p=0;p<n;p++){
if(b[p]>b[p+1]) m=b[p];
else m=b[p+1];
}
cout<< a[p]<<" "<<m;
}
