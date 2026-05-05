#include<iostream>
using namespace std;
void transpose (int A[][100],int AT[][100],int m,int n){
for (int i=0;i<n;i++){
for (int j=0;j<m;j++){
AT[i][j]=A[j][i];}}}
void product (int A[][100],int B[][100],int C[][100],int m,int n){
for (int i=0;i<n;i++){
for (int j=0;j<n;j++){
C[i][j]=0;
for (int k=0;k<m;k++){
C[i][j]+=A[i][k]*B[k][j];}
}}}
void compute_matrixtranspose_matrix_product (int A[][100],int m,int n,int ATA[][100]){
int AT[100][100];
transpose (A,AT,m,n);
product( AT,A,ATA,m,n);
}
int main (){
int m,n;
int A[100][100],AT[100][100],ATA[100][100];
cin >> m >> n;
for (int i=0;i<m;i++){
for (int j=0;j<n;j++){
cin >> A[i][j];}}
compute_matrixtranspose_matrix_product (A,m,n,ATA);
for (int i=0;i<n;i++){
for (int j=0;j<n;j++){
cout << ATA[i][j] << " ";
}
cout <<endl;
}}
