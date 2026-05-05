#include<iostream>
#include<cstring>
#include<cmath>
#define MAX 100
using namespace std;
void transpose(int a[][MAX], int m, int n, int b[][MAX])
{
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
a[i][j]=b[j][i];
}
}
}
void matrix_multiply (int A[][MAX], int B[][MAX], int C[][MAX], int nr1, int nc1, int nr2, int nc2){
if (nc1 != nr2) { cout << "dimension mismatch"; return;}
int i,j,k;
for(i=0;i<nr1;i++) {
for(j=0;j<nc2;j++){
			C[i][j] = 0;
	for(k=0;k<nc1;k++){
			C[i][j] += A[i][k]*B[k][j];}}}}
			
int main(){
int a,n,m;
cin>>n>>m;
int [n][m];
for(int i=0;i<n;i++){
for(int j=0;j<m;j++){
cin>>a[i][j];
}}
int at [m][max];
transpose(a,at,n,m);
matrix_multiply(a,n,m,at,c);
for(int i=0;i<n;i++){
for(int j=0;j<m;j++){
cout<<at[i][j]<<" ";
}
cout<<endl;
}
}
