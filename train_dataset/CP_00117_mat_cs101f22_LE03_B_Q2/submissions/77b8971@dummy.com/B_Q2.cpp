#include<iostream>
#define max 100
using namespace std;
void compute_matrixtranspose_matrix_product(int A[][max],int m,int n,int ATA[][max]){
int b[n][m];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
b[j][i]=A[i][j];}
}
int i,j,k;
for(i=0;i<n;i++){
for(j=0;j<n;j++){
ATA[i][j]=0;
for(k=0;k<m;k++){
ATA[i][j]+=b[i][k]*A[k][j];
}
}}
for(int s=0;s<n;s++){
for(int t=0;t<n;t++){
cout<<ATA[s][t]<<" ";}
cout<<endl;
}
}
int main(){
int m,n;
cin>>m>>n;
int A[max][max];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j];}}
int ATA[max][max];
compute_matrixtranspose_matrix_product(A,m,n,ATA);
}

