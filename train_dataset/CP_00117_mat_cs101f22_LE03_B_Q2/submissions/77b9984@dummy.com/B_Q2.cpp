#include<iostream>
#define MAX 8
using namespace std;
void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX]){
for(int i=0;i<m;i++){
 for(int j=0;j<n;j++){
 if(i!=j)ATA[j][i]=A[i][j];
 else ATA[i][j]=A[i][j];
 }}
int C[MAX][MAX];
int i,j,k;
for(i=0;i<n;i++) {
for(j=0;j<n;j++){
C[i][j] = 0;
for(k=0;k<m;k++){
C[i][j] += ATA[i][k]*A[k][j];
} 
} 
}
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout<<C[i][j]<<" ";}
cout<<endl;}
}
int main(){
int m,n;
cin>>m>>n;
int a[MAX][MAX];
for(int i=0;i<m;i++){ 
for(int j=0;j<n;j++){
cin>>a[i][j];}}
int t[MAX][MAX];
compute_matrixtranspose_matrix_product(a,m,n,t);}
