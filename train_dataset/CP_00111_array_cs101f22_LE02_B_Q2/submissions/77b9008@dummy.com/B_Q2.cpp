#include <iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i=i+1){
cin>>a[i];}
int b[n];
for(int l=0;l<n;l=l+1){
b[l]=0;}
for(int x=0;x<n;x=x+1){
for(int y=0;y<n;y=y+1){
if(a[x]==a[y]){b[x]=b[x]+1;}}}
int max=0;
for(int z=0;z<n;z=z+1){
if(b[max]<b[z])max=z;}
cout<<a[max]<<" "<<b[max];}
