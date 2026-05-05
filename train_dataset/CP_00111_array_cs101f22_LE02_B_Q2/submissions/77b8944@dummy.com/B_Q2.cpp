#include<iostream>
using namespace std;

int maxpos(int a[],int n){
int p=0;
for(int i=0;i<n;i++){if(a[p]<a[i])p=i;}
return p;
}

int main(){
int n;cin>>n;
int a[n],c[n];
for(int i=0;i<n;i++){cin>>a[i];c[i]=1;}
for(int i=0;i<n;i++){
for(int j=0;j<i;j++){
if(a[i]==a[j]){c[j]++;break;}
}
}
cout<<a[maxpos(c,n)]<<" "<<c[maxpos(c,n)];


return 0;
}
