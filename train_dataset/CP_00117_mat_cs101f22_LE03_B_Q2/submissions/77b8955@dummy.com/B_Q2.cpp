#include <iostream>
using namespace std;
#define MAX 100

void compute_matrixtranspose_matrix_product(int A[][MAX],int m,int n,int ATA[][MAX])
{
	int ATranspose[n][m];
	for(int i=0;i<m;i++)
        {
                for(int j=0;j<n;j++)ATranspose[j][i]=A[i][j];
	}
	int i,j,k;
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			ATA[i][j] = 0;
			for(k=0;k<m;k++)
			{
				ATA[i][j] += ATranspose[i][k]*A[k][j];
			}
		}
	}
	for(i=0;i<n;i++)
        {
                for(j=0;j<n;j++)cout << ATA[i][j] << " ";
		cout << endl;
	}
}

int main()
{
	int m,n;
	cin >> m >> n;
	if(m>8 || n>8)
	{
		cout << "Invalid input";
		return 0;
	}
	int A[MAX][MAX],ATA[MAX][MAX];
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)cin >> A[i][j];
	}
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
}
