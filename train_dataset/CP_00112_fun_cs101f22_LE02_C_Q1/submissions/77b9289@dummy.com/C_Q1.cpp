#include<iostream>
using namespace std;
int isIncreasingDecreasing(int* a,int n){
cin>>n;
for(int i =0;i<n;i++){
cin>>a[i];}
for(int i=0;i<n-1;i++){
 if (a[i]<a[i+1])
 cout<<"1";}
for(int i=0;i<n-1;i++){
 if  (a[i]>a[i+1])
  cout<<"2";
  else cout<<"3";}
 return 0;
 }
 int main(){
  int n,*a;
  isIncreasingDecreasing(a,n);{
   }
   cout<<"2";
   }
   
   
   
