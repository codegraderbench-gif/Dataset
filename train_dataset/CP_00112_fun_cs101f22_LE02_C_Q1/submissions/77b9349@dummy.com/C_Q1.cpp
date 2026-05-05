#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A, int n){
int b=1, d=2, e=3;
int i=0;
while(i<n-1){
 if(A[i]<A[i+1]){
i=i+1;}}
return b;
while(i<n-1){
 if(A[i]>A[i+1]){
i=i+1;}}
return d;
  return e;
}

int main(){
int n, A[n];
cin>>n;
for(int i=0;i<n;i++){
cin>> A[i];}
int z= isIncreasingDecreasing(A,n);
cout<< z;
return 0;
}
