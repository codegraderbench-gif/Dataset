#include<iostream>
using namespace std;
# define MAX 100

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])

{

	for (int j=0;j<m;j++)
	{
		for (int i=0;i<m;i++)
		{
			ATA[i][j]=0;
		}
	}
	if (n==1)
	{
		for (int p=0;p<m;p++)
	{
		for (int q=0;q<m;q++)
		{
			
			{
			ATA[p][q]=A[p][0]*A[q][0];
			}
		}
	}
}
	else
	{
	for (int p=0;p<m;p++)
	{
		for (int q=0;q<m;q++)
		{
			for (int v=0;v<n;v++)
			{
			ATA[p][q]=ATA[p][q]+A[p][v]*A[q][v];
			}
		}
	}
}
}
int main()
{
	int m,n;
	cin>>n>>m;
	int A[m][MAX];
	int ATA[m][MAX];
	for (int j=0;j<n;j++)
	{
		for (int i=0;i<m;i++)
		{
			cin>>A[i][j];
		}
	}
	compute_matrixtranspose_matrix_product(A,m,n,ATA);
	for (int p=0;p<m;p++)
	{
		for (int q=0;q<m;q++)
		{
			cout<<ATA[p][q]<<" ";
		}
		cout<<endl;
	}
}