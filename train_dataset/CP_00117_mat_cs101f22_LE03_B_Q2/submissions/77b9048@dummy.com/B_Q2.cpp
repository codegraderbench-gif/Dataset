#include<iostream>
#define MAX 100
using namespace std;
void transpose(int A[][MAX], int A_T[][MAX], int n1, int n2){
    for (int i=0; i<n1;i++){
        for (int j=0;j<n2;j++){
            A_T[j][i]=A[i][j];
        }
    }
}
void matrix_multiply (int A[][MAX], int B[][MAX], int **C, int nr1, int nc1, int nr2, int nc2){
if (nc1 != nr2) { cout << "dimension mismatch"; return;}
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
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
    transpose(A,ATA,m,n);
    int **C=new int*[n];
    for (int i=0;i<n;i++){
        C[i]=new int[n];
    }
    matrix_multiply(ATA,A,C,n,m,m,n);
    for (int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
    for (int i=0;i<n;i++){
        delete []C[i];
    }
    delete []C;
}
int main(){
    int m,n;
    cin>>m>>n;
    int A[MAX][MAX];
    for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
            cin>>A[i][j];
        }
    }
    int ATA[MAX][MAX];
    compute_matrixtranspose_matrix_product(A,m,n,ATA);
}