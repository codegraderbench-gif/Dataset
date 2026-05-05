#include<bits/stdc++.h>
using namespace std;

int main(){
int n;
cin>>n;
int a[n-1],b[n-1];
for (int i=2;i<=n;i++){a[i-2]=i;}
for (int i=0;i<=n-2;i++){b[i]=1;
for (int p=2;p*p<=n;p++){
if(b[p-2]==1){
for(int i=p*p;i<=n;i+=p){b[i-2]=0;}
 }
}
}
for (int p=2;p<=n;p++){
if(b[p-2])
cout<<a[p-2]<<" ";
}
}
