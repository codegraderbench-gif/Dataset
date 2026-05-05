#include<iostream>
using namespace std;
#define max 100
void compute_matrixtranspose_matrix_product (int a[][max], int m, int n, int ata[][max]){
  int at[n][m];
  for(int i=0;i<n;i++){
  for(int j=0;j<m;j++) at[i][j]=a[j][i];}
  
  for(int i=0;i<n;i++){
  for(int j=0;j<n;j++){
    ata[i][j]=0;
    for(int k=0;k<m;k++) ata[i][j]+=at[i][k]*a[k][j];}}
}
int main(){
  int m,n;
  cin>>m>>n;
  int a[m][max],ata[n][max];
  for(int i=0;i<m;i++){
  for(int j=0;j<n;j++) cin>>a[i][j];}
  compute_matrixtranspose_matrix_product (a,m,n,ata);
  for(int i=0;i<n;i++){
  for(int j=0;j<n;j++) {
    cout<<ata[i][j];
  if(j<n-1) cout<<" ";
  else cout<<endl;}
  }
}
