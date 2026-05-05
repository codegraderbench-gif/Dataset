#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n;
cin>>n;
int q[n];
for(int i=0;i<n;i++){
cin>>q[i];
}
int a=1,b=1,c=1,d=1;
for(int i=1;i<n;i++){
if(q[0]==q[i]) a++;
}
for(int i=2;i<n;i++){
if(q[1]==q[i]); b++;
}
for(int i=3;i<n;i++){
if(q[2]==q[i]);c++;
}
for(int i=4;i<n;i++){
if(q[3]==q[i]); d++;
}

int k=max(a,b);
int l=max(k,c);
int r=max(l,d);

if(r==a) cout<<q[0]<<' '<<r;
else if(r==b) cout<<q[1]<<' '<<r;
else if(r==c) cout<<q[2]<<' '<<r;
else if(r==d) cout<<q[3]<<' '<<r;
}
