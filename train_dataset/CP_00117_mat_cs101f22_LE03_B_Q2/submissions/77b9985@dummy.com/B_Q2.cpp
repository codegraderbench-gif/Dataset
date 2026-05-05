#include<iostream>
using namespace std;
#define MAX 100
void print(int a[][MAX], int m, int n)
{
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			cout<<a[i][j];
			if(j!=n-1) {cout<<" ";}
		}
		if(i!=m-1) {cout<<endl;}
	}
}
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			ATA[i][j]=0;
			for(int k=0;k<m;k++)
			{
				ATA[i][j]+=A[k][i]*A[k][j];
			}
		}
	}
	print(ATA,n,n);
}
int main()
{
	int m,n; cin>>m>>n;
	int A[MAX][MAX];
	for(int i=0;i<m;i++)
	{
		for(int j =0;j<n;j++)
		{
			cin>>A[i][j];
		}
	}
	int ATA[MAX][MAX];
	compute_matrixtranspose_matrix_product(A,m,n,ATA);

}