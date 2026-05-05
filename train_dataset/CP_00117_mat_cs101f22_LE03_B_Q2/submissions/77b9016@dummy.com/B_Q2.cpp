#include <iostream>
using namespace std;
const int MAX=100;
void compute_matrixtranspose_matrix_product(int a[][MAX],int m,int n,int ata[][MAX])
{
int at[n][m];
for(int i=0;i<n;i++)
{
for(int j=0;j<m;j++)
{
at[i][j]=a[j][i];
}}
for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
int x=0;
for(int k=0;k<m;k++)
{
x+=at[i][k]*a[k][j];
}ata[i][j]=x;
}}}
int main()
{
int m, n;
cin>>m>>n;
int a[MAX][MAX];
for(int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
{
cin>>a[i][j];
}
}
int ata[MAX][MAX];
compute_matrixtranspose_matrix_product(a,m,n,ata);
for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
cout<<ata[i][j]<<" ";
}
cout<<endl;
}}

