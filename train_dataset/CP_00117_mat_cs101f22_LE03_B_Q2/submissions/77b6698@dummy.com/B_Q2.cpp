#include<iostream>
using namespace std;
#define MAX 100
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
int i,j,k,mult[m][m];
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
mult[i][j]=0;
for(k=0;k<m;k++)
{
mult[i][j]+=ATA[i][k]*A[k][j];
}
}
}
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
cout<<mult[i][j]<<" ";
cout<<endl;
}
}
int main()
{
int m,n,i,j;
cin>>m>>n;
int a[m][MAX],at[n][MAX];
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
int x;
cin>>x;
a[i][j]=x;
at[j][i]=x;
}
}
 compute_matrixtranspose_matrix_product(a,m,n,at);
}
