#include<iostream>
#define max 100
using namespace std;
void input(int a[][max],int m,int n)
{
for(int i=0;i<m;i++)
{
	for(int j=0;j<n;j++)
	{
	cin>>a[i][j];
	}
}
}
void output(int a[][max],int m,int n)
{
for(int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
{
cout<<a[i][j];
if(j!=n-1){cout<<" ";}
}
cout<<endl;
}
}
void transpose(int a[][max] ,int b[][max],int m,int n)
{
for(int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
{
	b[j][i]=a[i][j];
}
}
}
void multiply(int a[][max],int b[][max],int c[][max],int m,int n)
{
for(int i=0;i<n;i++)
{
	for(int j=0;j<n;j++)
	{c[i][j]=0;
	for(int k=0;k<m;k++)
		{
		c[i][j]=c[i][j]+(b[i][k]*a[k][j]);
		}
	}
}
}
int main(){
int m,n;
cin>>m>>n;
int a[m][max];
input(a,m,n);
int b[n][max];
transpose(a,b,m,n);
int c[n][max];
multiply(a,b,c,m,n);
output(c,n,n);
}
