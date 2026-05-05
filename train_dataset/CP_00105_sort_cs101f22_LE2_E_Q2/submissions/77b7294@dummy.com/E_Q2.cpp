#include<iostream>
using namespace std;

void swap(int *a,int *b){
   int temp;
   temp=*a;
   *a=*b;
   *b=temp;}
   
int main(){
int *A;
int n;

cin>>n;
for(int l=0;l<n;l++){ cin>>A[l];}
for(int j=0;j<n;j++){
    
    for(int i=0;i<n;i++){
       int min=j;
                      if(A[min]<A[i]){ min=i;}
                      swap(A[j],A[min]);}
                     } 
                     
for(int k=0;k<n;k++){ cout<<A[k]<<" ";}
}                     
