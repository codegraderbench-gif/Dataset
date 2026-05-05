#include<iostream>
using namespace std;
#define max 100
void compute_matrixtranspose_matrix_product(int a[][max],int ata[][max],int m,int n)
{
	int i,j,k;
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
		 for(k=0;k<m;k++)
		{
			ata[i][j]+=a[k][i]*a[k][j];
		}
		}
	}
}
int main()
{
int m,n;
cin>>m;
cin>>n;
int a[max][max];
int i,j;
int ata[max][max];
for(i=0;i<n;i++)
{
	for(j=0;j<n;j++)
	{
	ata[i][j]=0;
	}
}
for(i=0;i<m;i++)
{
	for(j=0;j<n;j++)
	{
	 cin>>a[i][j];
	}
}
compute_matrixtranspose_matrix_product(a,ata,m,n);
for(i=0;i<n;i++)
{
	for(j=0;j<n;j++)
	{
	cout<<ata[i][j]<<" ";
	}
	cout<<endl;
}
}
