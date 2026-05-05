#include<iostream>
using namespace std;
#define MAX 100

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
int AT[MAX][MAX];
for (int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
{
AT[j][i]=A[i][j];
}
}

for (int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
ATA[i][j]=0;
for (int k=0;k<m;k++)
{ATA[i][j]+=AT[i][k]*A[k][j];}
}

}

}

void input(int A[MAX][MAX],int m,int n)
{
for(int i=0;i<m;i++)
{for(int j=0;j<n;j++)
{cin>>A[i][j];}
}
}

void output(int A[MAX][MAX],int m,int n)
{
for(int i=0;i<m;i++)
{for(int j=0;j<n;j++)
{if (i==m-1 && j==n-1) cout<<A[i][j];
else {cout<<A[i][j]<<" ";}}
cout<<endl;}
}

int main()
{
int m,n;
cin>>m>>n;

int A[MAX][MAX],ATA[MAX][MAX];

input(A,m,n);

compute_matrixtranspose_matrix_product(A,m,n,ATA);

output(ATA,n,n);

}
