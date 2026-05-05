#include<iostream>
using namespace std;
#define MAX 8

void compute_matrixtranspose_matrix_product(int A[][MAX], int m, int n, int AtA[][MAX])
{
	//transposing the matrix
	for(int i =0; i < m; i++)
		for(int j = 0;j < n; j++)
			AtA[j][i] = A[i][j];

	//product of matrix
	int product[n][n];
	for(int i = 0; i < n; i++)
		for(int j = 0; j < n;j++)
		{
			int sum = 0;
			for(int k = 0;k < m;k++)
				sum += AtA[i][k]*A[k][j];
			product[i][j] = sum;
		}
	//display the product
	for(int i = 0; i <n;i++)
	{
		for(int j =0; j < n; j++)
			cout<< product[i][j] << " ";
		cout << '\n';
	}
}
int main()
{
	int m,n;
	cin >> m >> n;
	int A[MAX][MAX],AtA[MAX][MAX];
	for(int i = 0; i < m; i++)
		for(int j = 0; j <n ; j++)
			cin >> A[i][j];
	compute_matrixtranspose_matrix_product(A,m,n,AtA);
}
