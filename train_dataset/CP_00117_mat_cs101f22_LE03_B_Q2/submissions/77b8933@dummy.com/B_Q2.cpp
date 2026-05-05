#include<iostream>
#define MAX 10
using namespace std;
void compute_matrixtranspose_matrix_product (int A[][MAX],int m,int n,int ATA[][MAX]) {
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j]; 
}}
int AT[n][m];
for(int i=0;i<n;i++){
for(int j=0;j<m;j++){
AT[i][j]= A[j][i];
}}
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){  ATA[i][j]=0;
for(int k=0;k<m;k++){
ATA[i][j] = ATA[i][j] +( AT[i][k] * A[k][j]);
}}
}}
int main() {
int m,n;
cin>>m>>n;
int a[MAX][MAX];int b[MAX][MAX];
compute_matrixtranspose_matrix_product (a,m,n,b);
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout << b[i][j]<< " ";
} cout << "\n";}
}

