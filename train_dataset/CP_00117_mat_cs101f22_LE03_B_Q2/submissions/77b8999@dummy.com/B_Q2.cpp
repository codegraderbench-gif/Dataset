#include<iostream>
using namespace std;
void compute_matrixtranspose_matrix_product(int A[100][100],int m,int n,int ATA[100][100]){
        int AT[100][100];
        for(int i=0;i<n;i++){
           for(int j=0;j<m;j++){
           AT[i][j]=A[j][i];
           }}
        for(int i=0;i<n;i++){
          for(int j=0;j<n;j++){
          ATA[i][j]=0;
           for(int k=0;k<m;k++){
             ATA[i][j]+=AT[i][k]*A[k][j];
          }
        }
       }
}
int main(){
      int m,n;
      cin>>m>>n;
      int A[100][100],ATA[100][100];
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
         cin>>A[i][j];}}
      compute_matrixtranspose_matrix_product(A,m,n,ATA);
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
        cout<<ATA[i][j]<<" ";
       }
     cout<<endl;
}
}

