#include<iostream>
using namespace std;
//Matrix
void matrix(int a[10][10], int m, int n){
for (int i=0; i<m; i++){
for (int j=0; j<n; j++){
cin >> a[i][j];
}}}
//Printing the matrix
void print_matrix(int a[10][10], int m, int n){
for (int i=0; i<m; i++){
for (int j=0; j<n; j++){
cout << a[i][j] << " ";}
cout << endl;
}}
//transpose
void transpose(int a[10][10],int b[10][10], int m, int n){
for (int i=0; i<m; i++){
for (int j=0; j<n; j++){
b[j][i]=a[i][j];
}}}
//matrix multiplication
void matrix_multiplication(int c[10][10], int a[10][10], int b[10][10], int m, int n){
for (int i=0; i<n; i++){
for (int j=0; j<m; j++){
c[i][j]=0;
for (int k=0; k<m; k++){
c[i][j]=c[i][j]+b[i][k]*a[k][j];
}}}}
int main(){
int a[10][10];
int b[10][10];
int c[10][10];
int m;
int n;
cin >> m >> n;
matrix(a,m,n);
transpose(a,b,m,n);
matrix_multiplication(c,a,b,m,n);
print_matrix(c,n,n);
}
