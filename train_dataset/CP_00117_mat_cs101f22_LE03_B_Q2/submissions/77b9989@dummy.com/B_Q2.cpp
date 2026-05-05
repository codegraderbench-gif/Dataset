#include<iostream>
using namespace std;
#define M 10
void print(int A[][M],int m,int n)
{
	for(int i=0;i<m;i++)
	{for(int j=0;j<n;j++)cout<<A[i][j]<<" ";cout<<endl;}
}
void compute_matrixtranspose_matrix_product(int A[][M],int m,int n,int AtA[][M])
{
	int At[M][M];
	for(int i=0;i<m;i++)
	{
	for(int j=0;j<n;j++)At[j][i]=A[i][j];
	}
	for(int i=0;i<n;i++)
	{for(int j=0;j<n;j++)AtA[i][j]=0;}
	for(int i=0;i<n;i++)
	{for(int j=0;j<n;j++)
		for(int k=0;k<m;k++)AtA[i][j]+=At[i][k]*A[k][j];}
	print(AtA,n,n);
}
int main()
{
	int m,n;cin>>m>>n;int A[M][M];int AtA[M][M];//final should b nxn; 
	if((m<=8)&&(n<=8)&&(m>0)&&(n>0))
	{
		for(int i=0;i<m;i++)
		{for(int j=0;j<n;j++)cin>>A[i][j];}
	}
compute_matrixtranspose_matrix_product(A,m,n,AtA);
}
