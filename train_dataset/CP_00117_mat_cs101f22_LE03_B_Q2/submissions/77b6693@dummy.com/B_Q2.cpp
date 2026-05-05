#include <iostream>
using namespace std;
#define MAX 100
void get2Darray (int A[][MAX], int m, int n){
int i,j;
for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			cin >> A[i][j];
		}
}
}
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
	int AT[MAX][MAX];
	for(int i=0;i<m;i++){
		for (int j = 0; j < n; j++)
		{
			AT[i][j]=A[j][i];
		}
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			ATA[i][j]=0;
			for (int k = 0; k < m; k++)
			{
				ATA[i][j]=ATA[i][j]+AT[i][k]*A[k][j];
			}
		}
	}
}
void print2Darray (int A[][MAX], int m, int n){
int i,j;
for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			cout << A[i][j] << " ";
		}
		cout << endl;
}
}
int main(){
	int m,n;
	cin>>m>>n;
	int A[MAX][MAX];
	get2Darray(A,m,n);
	int ATA[MAX][MAX];
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	print2Darray(ATA,n,n);
}