#include<iostream>
#define max 100
using namespace std;
void input_array_values(int A[][max],int m,int n){
 for(int i=0;i<m;i++){ for(int j=0;j<n;j++){ cin>>A[i][j];} } }
void compute_matrixtranspose_matrix_product(int A[][max],int m,int n,int ATA[][max]){
int AT[max][max];
 for(int i=0;i<n;i++){for(int j=0;j<m;j++){ AT[i][j]=A[j][i];} } 
for(int i=0;i<n;i++){for(int j=0;j<n;j++){ ATA[i][j]=0; for(int k=0;k<m;k++) { ATA[i][j]+=AT[i][k]*A[k][j];} } }
for(int i=0;i<n;i++){for(int j=0;j<n;j++){cout<<ATA[i][j]<<" ";} cout<<'\n';}
}
int main(){
int m,n;
cin>>m>>n;
int A[max][max],ATA[max][max];
input_array_values(A,m,n);
compute_matrixtranspose_matrix_product(A,m,n,ATA);
}


