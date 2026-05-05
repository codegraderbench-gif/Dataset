#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++){ cin>>a[i];}
int b[n];
for(int i=0;i<n;i++){b[i]=0;}
b[n-1]=1;
for(int i=0;i<n-1;i++){
     for(int j=i;j<n;j++){
         if(a[i]==a[j]){b[i]++;}}}
int maxindex=0;
for(int i=1;i<n-1;i++){
     if(b[maxindex]<b[i]){maxindex=i;}}
cout<<a[maxindex]<<" "<<b[maxindex];
}
