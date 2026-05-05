#include<iostream>
using namespace std;

int main(){
int n;
cin>>n;
int k=n-1;
int a[k], b[k];
for(int i=0; i<k; i++){
a[i]=i+2;
b[i]=0;
}
int p;
for(p=2; p<=n/2; p++){
for(int i=2; i<=(n/p); i++){
int m=(p*i)-2;
b[m]=1;
}
}
for(int i=0; i<k; i++){
if(b[i]==0) cout<<a[i]<<" ";
}
}
