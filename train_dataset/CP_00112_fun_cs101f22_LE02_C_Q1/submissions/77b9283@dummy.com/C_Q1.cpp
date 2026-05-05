#include<iostream>
using namespace std;

int isIncreasingDecreasing(int *A, int n){
int i;

         if(A[i]<A[i+1]){
             return 1;
         }
         else if (A[i]>A[i+1]){
             return 2;
         }
         else{
         return 3;
         }
}

int main(){
int n,i;
cin>>n;
int A[n];
for(i=0;i<=n-1;i++){
     cin>>A[i];
     }
  isIncreasingDecreasing(A,n);
  return 0;
  }


