#include<iostream>
using namespace std;
const int Max=100;
void input_matrix (int A[][Max], int m, int n) {
int i,j;
i=j=0;
while (i<m) {
while (j<n) {
cin>>A[i][j];
j++; }
j=0;
i++; }  }
void transpose_matrix (int A[][Max], int m, int n, int At[][Max]) {
int i,j;
i=j=0;
while (i<m) {
while (j<n) {
At[j][i]=A[i][j];
j++;}
j=0;
i++; } }
void compute_matrixtranspose_matrix_product (int A[][Max], int m, int n,int AtA[][Max], int At[][Max] ) {
int i,j,k;
for (i=0;i<n;i++) {
for (j=0;j<n;j++) {
AtA[i][j]=0;
for (k=0;k<m;k++) {
AtA[i][j] += At[i][k]*A[k][j];  } } } }
void display_matrix (int AtA[][Max], int n) {
int i,j;
i=j=0;
while (i<n) {
while (j<n) {
cout<<AtA[i][j]<<" ";
j++; }
j=0;
cout<<endl;
i++; } }

int main() {
int m,n;
cin>>m>>n;
int A[m][Max];
int At[n][Max];
int AtA[n][Max];
input_matrix (A,m,n);
transpose_matrix (A,m,n,At);
compute_matrixtranspose_matrix_product (A,m,n,AtA,At);
display_matrix (AtA,n);      }
