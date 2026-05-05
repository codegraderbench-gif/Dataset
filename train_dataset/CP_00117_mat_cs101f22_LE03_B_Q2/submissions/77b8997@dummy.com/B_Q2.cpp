#include<iostream>
using namespace std;
#define max 100
void input(int A[][max],int m,int n){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j];}
}
}
void  transpose(int A[][max],int B[][max],int m,int n){
for(int i=0;i<n;i++){
for(int j=0;j<m;j++){
B[i][j]=A[j][i];
}} }
void compute_matrixtranspose_matrix_product(int A[][max],int m,int n,
int ATA[][max]){int B[100][100];transpose(A,B,m,n);
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){ATA[i][j]=0;}}
for(int i=0;i<n;i++){
for(int k=0;k<m;k++){
for(int j=0;j<n;j++){
ATA[i][j]+=B[i][k]*A[k][j];
}
}
}
}
void output(int A[][max],int m,int n){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cout<<A[i][j]<<" ";}cout<<endl;}
}
int main(){
int A[100][100],B[100][100],ATA[100][100];
int m,n;
cin>>m>>n;
input(A,m,n);
compute_matrixtranspose_matrix_product(A,m,n,ATA);
output(ATA,n,n);
}
