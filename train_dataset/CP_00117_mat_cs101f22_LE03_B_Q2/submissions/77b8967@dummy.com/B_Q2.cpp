#include<iostream>
#define MAX 100
using namespace std;
void compute_matrixtranspose_matrix_product(int A[][MAX], int m, int n, int ATA[][MAX])
{
	int AT[MAX][MAX];
	for(int i=0; i<m; i++)
	{
		for(int j=0; j<n; j++)
		{
			AT[j][i]=A[i][j];
		}
	}
	int i1, i2, i3;
	for(i1=0; i1<n; i1++)
	{
		for(i2=0; i2<n; i2++)
		{
			ATA[i1][i2]=0;
			for(i3=0; i3<m; i3++)
			{
				ATA[i1][i2]=ATA[i1][i2]+AT[i1][i3]*A[i3][i2];
			}
		}
	}
}
void input_matrix(int A[][MAX], int m, int n)
{
	for(int i=0; i<m; i++)
	{
		for(int j=0; j<n; j++)
		{
			cin >> A[i][j];
		}
	}
}
void print_matrix(int A[][MAX], int m, int n)
{
	for(int i=0; i<m; i++)
	{
		for(int j=0; j<n; j++)
		{
			cout << A[i][j] << " ";
		}
		cout << endl;
	}
}
int main(){
	int m,n;
	cin >> m >> n;
	int A[MAX][MAX], ATA[MAX][MAX];
	input_matrix(A, m, n);
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	print_matrix(ATA, n, n);
	return 0;
}
