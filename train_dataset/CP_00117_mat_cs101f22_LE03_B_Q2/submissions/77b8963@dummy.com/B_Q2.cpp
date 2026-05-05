#include<iostream>
#define MAX 100
using namespace std;

void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX])
{
 for(int i=0;i<m;i++){
  for(int j=0;j<n;j++){
    ATA[j][i]=A[i][j];}
}
int v[n][n];
for(int k=0;k<n;k++){
 for(int l=0;l<n;l++){
   v[k][l]=0;
  for(int p=0;p<m;p++){
     v[k][l] += ATA[k][p] * A[p][l];
}
}
}
for(int k=0;k<n;k++){
 for(int l=0;l<n;l++){
   cout<<v[k][l]<<" ";}
  cout<<endl;
}
}
int main(){
int n,m;
cin>>m>>n;
int A[m][MAX],ATA[n][MAX];
for(int i=0;i<m;i++){
 for(int j=0;j<n;j++){
   cin>>A[i][j];}}
compute_matrixtranspose_matrix_product(A,m,n,ATA);
}


