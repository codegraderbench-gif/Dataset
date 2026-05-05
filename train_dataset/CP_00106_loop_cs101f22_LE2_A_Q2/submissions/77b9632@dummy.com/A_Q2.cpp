#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n-1];
for(int i=0;i<n-1;i++){
a[i]=i+2;}
int x=1;
int p=2;
while(p*x<n){
x++;
for(int i=0;i<n-1;i++){
while(a[i]>p){
if( a[i]!=p*x)
p=a[i];

cout<<a[i];}}}}

