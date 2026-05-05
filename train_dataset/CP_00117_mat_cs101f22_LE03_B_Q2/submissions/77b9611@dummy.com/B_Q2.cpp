#include<iostream>
using namespace std;
#include<cmath>
#define MAX 100
void compute_matrixtranspose_matrix_product(int A[][MAX], int m, int n, int ATA[][MAX])
{
int i,j,k;
for(i=0 ; i<n;i++){
for(j=0; j<m; j++){
ATA[i][j]=0;
for(k=0; k<n; k++){
ATA[i][j] +=A[k][i]*A[k][j];
}
}
}
}
void get2Darray (int A[][MAX], int m, int n){
int i,j;
for(i=0;i<n;i++){
		for(j=0;j<m;j++){
			cin >> A[i][j];
		}
}
}
void print2Darray (int A[][MAX], int m, int n){
int i,j;
for(i=0;i<m;i++){
		for(j=0;j<m;j++){
			cout << A[i][j] << " ";
		}
		cout << endl;
}
}
int main() {
	int A[MAX][MAX], ATA[MAX][MAX];
	int n, m;
	cin >> n >> m;
	get2Darray(A,m,n);
        compute_matrixtranspose_matrix_product(A,m,n,ATA);
        print2Darray(ATA,m,n);
}


