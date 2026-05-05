#include<iostream>
using namespace std;

int main(){
int n,s=1;
cin>>n;
int a[n];
for(int i=0;i<n-1;i++){
a[i]=i+2;}
cout<<2<<" ";
int m;
for(int p=2;p<n;p++){
int k=0;
for(int i=2;i<=n;i++){
 m=p*i;

if(a[k]==m) break;
if(a[k]!=m && s==n-1) 
cout<<a[k]<<" ";
s++;

}

k++;
}

}
