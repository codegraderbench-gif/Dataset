#include <simplecpp>
#define maxsize 8
void inparr(int a[][maxsize],int m,int n)
	{
	for (int i=0;i<m;i++)
		{
		for (int j=0;j<n;j++)
			{
			cin>>a[i][j];
			}
		}
	}
	
void outarr(int a[][maxsize],int m,int n)
	{
	for (int i=0;i<m;i++)
		{
		for (int j=0;j<n;j++)
			{
			cout<<a[i][j]<<" ";
			}
		cout<<"\n";
		}
	}
	
void matrixmulti(int a[][maxsize],int m,int n,int c[][maxsize])
{
	int b[n][maxsize];
	for (int i=0;i<m;i++)
		{
		for (int j=0;j<n;j++)
			{
			b[j][i]=a[i][j];
			}
		}
	for(int p=0;p<n;p++)
		{
		for(int q=0;q<n;q++)
			{
			c[p][q]=0;
			for(int k=0;k<m;k++)
				{
				c[p][q]+=b[p][k]*a[k][q];
				}
			}
		}
	outarr(c,n,n);
}

main_program{
int m,n;
cin>>m>>n;
int a[m][maxsize];
int c[n][maxsize];
inparr(a,m,n);
matrixmulti(a,m,n,c);
}
