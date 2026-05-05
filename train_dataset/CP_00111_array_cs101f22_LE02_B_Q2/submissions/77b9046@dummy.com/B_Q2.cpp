#include<iostream>
using namespace std;
int main (){
int n,p,i,j;
int a[n];
p=0;
cin>>n;
if (n==1){cin>>a[0];
cout<<a[0]<<" "<<"1";
}
if (n==2) { 
cin>>a[0]>>a[1];
if (a[0]==a[1]){
cout<<a[0]<<" "<<"2";
}
else {
for (i=0;i<n;i++){
for (j=0;j<i;j++){
if (a[i]==a[j]){
cout<<a[i]<<p;
}
}
}
}

