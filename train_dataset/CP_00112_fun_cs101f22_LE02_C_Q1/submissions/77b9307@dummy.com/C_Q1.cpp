#include<iostream>
using namespace std;
int isIncreasingDecreasing (int *A,int  n){
int a=0;
for(int i=1;i<n;i++){
if(A[i]<A[i-1]){
a--;
}
if(A[i]>A[i-1]){
a++;
}
}
if(a==n-1){
return 1;
}
if(a==-n+1){
return 2;
}
else{
return 3;
}
}
int main(){
int n;
cin>>n;
int A[n];
int k;
for(int i=0;i<n;i++){
cin>>A[i];
}
k=isIncreasingDecreasing(A,n);
cout<<k;
}
