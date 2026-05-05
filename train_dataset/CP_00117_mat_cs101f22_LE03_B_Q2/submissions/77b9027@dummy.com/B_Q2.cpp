#include<iostream>
using namespace std;
void compute_matrixtranspose_matrix_product (int A[][8], int m, int n, int ATA[][8]){
int AT[8][8];
for(int i=0;i<n;i++){for(int j=0;j<n;j++){ATA[i][j]=0;}}
for(int i=0;i<m;i++){for(int j=0;j<n;j++){AT[j][i]=A[i][j];}}
for(int i=0;i<n;i++){for(int j=0;j<n;j++){
for(int k=0;k<m;k++){
ATA[i][j]+=AT[i][k]*A[k][j];}}}}
int main(){
int A[8][8];
int ATA[8][8];
int m,n;
cin>>m>>n;
for(int i=0;i<m;i++){for(int j=0;j<n;j++){cin>>A[i][j];}}
compute_matrixtranspose_matrix_product (A,m,n,ATA);
for(int i=0;i<n;i++){for(int j=0;j<n;j++){cout<<ATA[i][j]<<" ";}cout<<endl;}}
