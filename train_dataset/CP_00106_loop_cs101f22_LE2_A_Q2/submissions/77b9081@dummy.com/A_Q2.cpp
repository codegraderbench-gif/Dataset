#include <iostream>
using namespace std;

int main(){
int n;
cin>>n;
int *I;
for(int i=0;i<n-1;i++){
I[i]=i+2;}
int p=2;
int A[500];
for(int i=2;i*p<=n;i++){
A[i-2]=i*p;
p++;
for(int j=0;j<i-1;j++){
if(p==A[j]) p++;break;
}
}
for(int i=0;i<n-1;i++){
for(int j=0;j<n-1;j++)
if(I[i]==A[j]) break;
else cout<<I[i];
}
}
