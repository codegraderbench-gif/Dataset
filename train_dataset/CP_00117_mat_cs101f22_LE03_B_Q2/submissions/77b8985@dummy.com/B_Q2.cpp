#include<iostream>
using namespace std;
#define MAX 100
void transpose(int A[][MAX],int AT[][MAX],int m,int n)
{
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			AT[j][i]=A[i][j];
		}
	}
}
int product_sum(int A[][MAX],int AT[][MAX],int a,int b,int m,int n)
{
	int sum=0;                    // a is row of transpose and b is column of matrix
	for(int i=0;i<m;i++)
	{
		sum+=AT[a][i]*A[i][b];
	}
	return sum;
}
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
	int AT[MAX][MAX];
	transpose(A,AT,m,n);
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			ATA[i][j]=product_sum(A,AT,i,j,m,n);
		}
	}
}
int main()
{
	int m,n;
	cin>>m>>n;
	int A[MAX][MAX],ATA[MAX][MAX];
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			cin>>A[i][j];
		}
	}
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			cout<<ATA[i][j]<<" ";
		}
		cout<<endl;
	}
}
