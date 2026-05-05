#include<iostream>
using namespace std;
#define MAX 100
void transpose(int A[][100], int AT[][100], int n1,int n2)
{ int i,j;
	for(int i=0;i<n1;i++)
    for(int j=0;j<n2;j++)
    	AT[j][i]=A[i][j];

}


void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n,int AT[][MAX],int ATA[][MAX] ) {

int i,j,k;

for(i=0;i<m;i++) {
for(j=0;j<m;j++){
			ATA[i][j] = 0;
for(k=0;k<n;k++){
			ATA[i][j] += A[i][k]*AT[k][j];
		}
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
			C[i][j] += A[i][k]*B[k][j]; // dot product of i-th row of A and j-th column of B
			} // close innermost for loop (on k)
} // close middle for loop (on j)
} // close outer for loop (on i)
}





void print2Darray (int A[][MAX], int n1, int n2){
int i,j;
for(i=0;i<n1;i++){
		for(j=0;j<n2;j++){
			cout << A[i][j] << " ";
		}
		cout << endl;
}
}







int main(){

int m,n;
cin>>m>>n;
int a[MAX][MAX];
for(int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
{	cin>>a[i][j];
}
}
int at[n][MAX];
transpose(a,at,m,n);


int ata[n][MAX];
matrix_multiply(at,a,ata,n,m,m,n);
print2Darray (ata,n,n);












}