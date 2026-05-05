#include<iostream>
using namespace std;
#define MAX 100

void input (int A[][MAX], int n1, int n2){
int i,j;
for(i=0;i<n1;i++){
                for(j=0;j<n2;j++){
                        cin >> A[i][j];
                }
}
}

void output (int A[][MAX], int n1, int n2){
int i,j;
for(i=0;i<n1;i++){
                for(j=0;j<n2;j++){
                        cout << A[i][j] << " ";
                }
                cout << endl;
}
}

void matrix_multiply (int A[][MAX], int B[][MAX], int C[][MAX], int nr1, int nc1, int nr2, int nc2){
if (nc1 != nr2) { cout <<"dimension mismatch"; return;}
int i,j,k;
for(i=0;i<nr1;i++) {
for(j=0;j<nc2;j++){
			C[i][j] = 0;
	for(k=0;k<nc1;k++){
			C[i][j] += A[i][k]*B[k][j];
			}
}
}
}

void transpose (int A[][MAX], int AT[][MAX], int n1, int n2){
for (int i=0; i<n2; i++){
for (int j=0; j<n1; j++){
AT[i][j] = A[j][i];}}
}

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
int B[MAX][MAX];
transpose(A,B,m,n);
matrix_multiply(B,A,ATA,n,m,m,n);
output(ATA,n,n);
}

int main(){
int m,n;
cin>>m>>n;
int A[MAX][MAX], ATA[MAX][MAX];
input(A,m,n);
compute_matrixtranspose_matrix_product(A,m,n,ATA);
}
