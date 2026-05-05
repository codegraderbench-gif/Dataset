#include<bits/stdc++.h>
#define MAX 100

using namespace std;

void get2Darray (int A[][MAX], int n1, int n2)
{
	for(int i=0;i<n1;i++)
	{
		for(int j=0;j<n2;j++)
			cin >> A[i][j];
	}
}

void matrix_multiply (int A[][MAX], int B[][MAX], int C[][MAX], int nr1, int nc1, int nr2, int nc2)
{
	for(int i=0;i<nr1;i++) 
	{
		for(int j=0;j<nc2;j++)
		{
			C[i][j] = 0;
			for(int k=0;k<nc1;k++)
				C[i][j] = C[i][j] + A[i][k]*B[k][j];
		} 
	} 
}

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
	int AT[MAX][MAX];
	for(int i=0; i<n;i++)
	{
		for(int j=0; j<m; j++)
			AT[i][j]=A[j][i];
	}
	matrix_multiply(AT, A, ATA, n,m,m,n);
	
	return;
}

int main()
{
	int m,n;
	cin >>m>>n;
	int A[MAX][MAX];
	get2Darray(A,m,n);
	int ATA[MAX][MAX];
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	for(int i=0; i<n; i++)
	{
		for(int j=0; j<n; j++)
			cout<<ATA[i][j]<<" ";
		cout<<endl;
	}
	return 0;
}
