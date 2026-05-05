#include<iostream>
using namespace std;
int IncreasingDecreasing(int* A,int n){
           for(int i=0;i<n;i++){
           for(int j=i+1;j<=n;j++){
            if(A[j]>A[i])return 1;
             else if(A[j]<A[i]) return 2;
             else return 3;}}
           }
int main(){
  int n;
   cin>>n;
   int array[n];
   for(int i=0;i<n;i++){
         cin>>array[i];
       }
IncreasingDecreasing(array,n);


}
