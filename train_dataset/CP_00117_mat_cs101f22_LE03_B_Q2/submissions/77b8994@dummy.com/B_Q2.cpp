#include<iostream>
using namespace std;
#define MAX 8
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
	int AT[MAX][MAX];
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			AT[i][j]=A[j][i];
		}
	}
	int i,j,k;
	for(i=0;i<n;i++) 
	{
		for(j=0;j<n;j++)
		{
			ATA[i][j] = 0;
			for(k=0;k<m;k++)
			{
				ATA[i][j] += AT[i][k]*A[k][j]; // dot product of i-th row of A and j-th column of B
			} // close innermost for loop (on k)
		} // close middle for loop (on j)
	} // close outer for loop (on i)
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			cout<<ATA[i][j];if(j-n+1)cout<<" ";
		}
		if(i-n+1)cout<<endl;
	}
}

int main()
{
	int m,n;
	cin>>m>>n;
	int input[MAX][MAX];
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			cin>>input[i][j];
		}
	}
	int ATA[MAX][MAX];
	compute_matrixtranspose_matrix_product(input,m,n,ATA);
	return 0;
}