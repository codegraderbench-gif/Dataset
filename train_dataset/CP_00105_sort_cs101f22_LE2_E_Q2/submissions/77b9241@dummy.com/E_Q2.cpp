#include <iostream>
using namespace std;

void swap(int *a,int *b){
  int temp=*a;*a=*b;*b=temp;}

int argmin(int *A,int n){
 int minimum=0;
 for(int i=1;i<n;i++){
   if(A[minimum]>A[i]) minimum=i;
 }
 return minimum;}


int sorting(int *A,int n){
  
      for(int j=0;j<n;j++){
	
    swap(&A[j],&A[minimum])}




	  int main(){
	  int n;
	  cin>>n;
	  int A[n];
	  for(int i=0;i<n;i++){cin>>A[i];}

	  sorting(A,n);
	}




















