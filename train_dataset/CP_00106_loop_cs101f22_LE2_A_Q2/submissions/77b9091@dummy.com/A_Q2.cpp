#include<iostream>
using namespace std;
int main(){
int n,l=0;
cin>>n;
int j=2,a[n-1];
for(int i=0;i<n-1;i++){
a[i]=j;
j++;}

int p=2;
while(p<=n/2){
for(int i=1;i<n-1;i++){
for(int k=0;a[p]*k<=n;k++){
if(a[i]!=-1 && a[i]==k*a[p])a[i]=-1;
}}p++;
}
for(int i=0;i<n-1;i++){
if(a[i]!=-1) {cout<<a[i]<<" ";l++;}
if(l%5==0) cout<<endl;
}}

