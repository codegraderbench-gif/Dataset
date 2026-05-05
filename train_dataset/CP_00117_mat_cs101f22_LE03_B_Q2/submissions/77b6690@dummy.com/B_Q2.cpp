#include<iostream>
using namespace std;
#define MAX 8  
  compute_matrixtranpose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]){
   
   for( int i=0;i<m;i++){
     for( int j=0;j<n;j++){
     cin>>A[i][j]>>" ";
     }
     cout<<endl;
     }
     int i,j
    int AT[i][j]=0;
     for( i=0;i<m;i++){
     for( j=0;j<n;j++){
      int temp=i;
       i=j;
       j=i;
       int tranpose =AT[i][j];
       }
       }
       
   for(int i=0;i<m;i++){
   for(int  j=0;j<n;j++){
     int ATA=[i][j];
     for(int k=0;k<n;k++){
     ATA[i][j]+=A[i][k]*A[k][j];
     }
     }
     }
     
        
  int main(){
  int m,n;
  cin>>m>>n;
  cout<<compute_matrixtranspose_matrix_product(A[][MAX],m,n,ATA[][MAX]);
  }
  

