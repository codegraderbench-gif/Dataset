#include<iostream>
using namespace std;
void swap(int& x,int& y){
int temp=x;x=y;y=temp;
}
int main(){
int n,i=0,j=0;
int a[n];
cin>>n;
for(int l=0;l<n;l++){
cin>>a[l];}
while(i<n){
for(int k=0;k<n;k++){
if(a[i]>a[k]) swap(a[i],a[k]);
else continue;}
i++;}
int b[n],m=0,x=0;
for(int q=0;q<n;q++){
b[q]=0;}
while(m<n){
if(a[x]==a[x+1]) b[m]++;
else m++;
x++;}
while(j<n){
for(int r=0;r<n;r++){
if(r==n) cout<<a[b[j]]<<" "<<b[j]<<endl;
if(b[j]>=b[r]) continue;
else break;}
j++;}
}

