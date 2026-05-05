#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n],b[n];
for(int i=0;i<n;i++){cin>>a[i];
b[i]=1;}

for(int i=0;i<n;i++){
for (int j=i+1; j<n;j++){
if (b[j]==1){
if (a[i]==a[j]){ b[j]++;b[i]++; }
}
}
}
int p;
int freq=b[0];
for (int i=0;i<n;i++){
if (freq <=b[i]){freq=b[i]; p=i;}
}
cout<<a[p]<<" "<<freq<<endl;
}

