#include<iostream>
using namespace std;
#define max 100
void matrixmultiply(int ATA[][max],int A[][max],int C[][max],int n,int m){
  int i,j,k;
  for(i=0;i<n;i++){
    for(j=0;j<n;j++){
      C[i][j]=0;
      for(k=0;k<m;k++){
        C[i][j]+=ATA[i][k]*A[k][j];
        }
       }
      }
}        
void compute_matrixtranspose_matrix_product(int A[][max],int m,int n,int ATA[][max]){
  int C[n][max];
 for(int i=0;i<n;i++){
   for(int j=0;j<m;j++){
     ATA[i][j]=A[j][i];}}
  matrixmultiply(ATA,A,C,n,m);
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
       cout<<C[i][j]<<" ";}
       cout<<endl;}
 }
 int main(){
  int m,n;
  cin>>m>>n;
  int A[m][max],ATA[n][max];
  for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
      cin>>A[i][j];}}
   compute_matrixtranspose_matrix_product(A,m,n,ATA);
   }   
