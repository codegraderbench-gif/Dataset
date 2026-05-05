#include<iostream>
using namespace std;
#define MAX 100
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
	int x[n][m];
	for(int i = 0;i < n;i++)
		{
			for(int j = 0;j < m;j++)
				{
					x[i][j] = A[j][i];
				}
		}
	for(int i = 0;i < n;i++)
		{
			for(int j = 0;j < n;j++)
				{
					ATA[i][j] = 0;
					for(int u = 0;u < m;u++)
						{
							ATA[i][j] = ATA[i][j] + A[u][i]*x[i][u];
						}
				}
		}
	return 0;
}
int main()
{
	int m,n;
	cin >> m >> n;
	int A[MAX][MAX];
	int ans[MAX][MAX];
	for(int i = 0;i < m;i++)
	{
		for(int j = 0;j < n;j++)
		{
			cin >> A[i][j];
		}
	}
	compute_matrixtranspose_matrix_product (A,m,n,ans);
	for(int i = 0;i < n;i++)
	{
		for(int j = 0;j < n;j++)
		{
			cout << A[i][j] <<" ";
		}
		cout << endl;
	}
	
}
