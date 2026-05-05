#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++){
cin>>a[i];}
int s=0;
for(int j=0;j<n;j++){
s=max(s,a[j]);
}

int b[s+1];
for(int i=0;i<=s;i++){
b[i]=0;}
for(int k=0;k<=s;k++){
for(int i=0;i<n;i++){
if(a[i]==k){b[k]=b[k]+1;}}}
int x=0;
for(int i=0;i<=s;i++){
x=max(x,b[i]);}
for(int y=0;y<=s;y++){
if(x==b[y]) cout<< y<<" "<< x;}

}
