#include<iostream>
#include<cmath>
using namespace std;
int main(){
int r,n;
cin>>n;
double a[n+1];
int p[n+1];
for(int i=0;i<(n+1);i++){
cin>>a[i];
}
for(int i=0;i<(n+1);i++){
p[i]=1;
}
for(int j=0;j<(n+1);j++){
for(int i=0;i<(n+1);i++){
if(a[i]==a[j] && i!=j)p[j]++;
}
}
for(int k=0;k<(n+1);k++){
r=p[0];
r=max(p[0],p[k]);
}
if(r==1){
for(int i=0;i<(n+1);i++){
cout<<a[i]<<" "<<r<<endl;
}
}
for(int i=0;i<(n+1);i++){
if(r==p[i]){cout<<a[i]<<" "<<r<<endl;break;}
}
}

