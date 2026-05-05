#include<iostream>
#define MAX 100
using namespace std;
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
int AT[MAX][MAX];
for (int i=0; i < m; i++){
for (int j=0; j < n; j++){
AT[j][i] = A[i][j];
}}
for (int i=0; i < n; i++){
for (int k=0; k < n; k++){
for (int j=0; j < m; j++){
ATA[i][k] = ATA[i][k] + AT[i][j]*A[j][k];
}}}
for (int i=0; i <n; i++){
for (int j=0; j < n; j++){
cout << ATA[i][j] << " ";
}
cout << endl;
}
}
int main(){
int m,n;
cin >> m >> n;
int A[MAX][MAX];
for (int a=0; a<m; a++){
for (int b=0; b< n; b++){
cin >> A[a][b];
}}
int ATA[MAX][MAX];
for (int a=0; a<n; a++){
for (int b=0; b< n; b++){
ATA[a][b] = 0;
}}
compute_matrixtranspose_matrix_product(A, m, n, ATA);
}
