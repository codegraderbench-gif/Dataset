#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++){cin>>a[i];}
int l[n];
for(int h=0;h<n;h++){l[h]=0;}
for(int k=0;k<n;k++){
for(int m=0;m<n;m++){if(a[k]==a[m]) l[k]++;}
}
int mxm=0;
for(int t=0;t<n;t++){
mxm=max(l[t],mxm);
}
for(int p=0;p<n;p++){
if(l[p]==mxm) {cout<<a[p]<<" "<<l[p];break;}
}
}
 
