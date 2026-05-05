#include<iostream>
using namespace std;
int main(){
int n;
cin >> n;
int a[n-1];
a[0]=2;
int b[n-1];
b[0]=2;
int p=2;
while(p>0){
for(int i=1;i<n-1;i++){a[i]=a[i-1]+1;}
for(int i=1;i<n-1;i++){
if(a[i]%p!=0)
{ b[i]=a[i];}
else b[i]=0; } 
for(int i=1;i<n-1;i++)
if(b[i]>p){ p=b[i];break;}
 }for(int i=1;i<n-1;i++){
if(b[i]!=0) cout << b[i] << " ";}
}


