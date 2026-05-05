#include<iostream>
using namespace std;
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
int **B = new int*[n];
for (i=0;i<n;i++){
B[i]=new int[n];}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        for(int k=0;k<m;k++){
                   B[i][j]=B[i][j]+A[i][k]*AT[k][j];}
}

}
for (int i=0;i<n;i++)
{    for(int j=0;j<n;j++){
              cout<<B[i][j];}}






}
int main()
{int m,n;
cin>>m>>n;
int **A = new int*[m];
for (int i=0;i<m;i++){
A[i]=new int[n];}
for (int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cin>>A[i][j];}}
int **AT = new int*[n];
for (int i=0;i<n;i++){
    AT[i]=new int[m];}
 
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        AT[i][j]=A[j][i];}}
compute_matrixtranspose_matrix_product (A,m,n,AT);

