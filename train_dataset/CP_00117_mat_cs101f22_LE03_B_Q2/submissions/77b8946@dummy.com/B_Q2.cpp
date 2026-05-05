#include<iostream>
using namespace std;
#define MAX 100
void compute_matrixtranspose_matrix_product(int A[][MAX], int m, int n, int ATA[][MAX])
{
int B[MAX][MAX];
int i, j, k;
for(i=0; i<n; i++)
{
for(j=0; j<n; j++)
{
B[i][j]=0;
for(k=0; k<m; k++)
B[i][j]+=(ATA[i][k]*A[k][j]);
}
}
for(i=0; i<n; i++)
{
for(j=0; j<n; j++)
{
cout<<B[i][j];
if(!(j==n-1&&i==n-1)) cout<<" ";
}
if(i<n-1) cout<<endl;
}
}
int main()
{
int m, n; cin>>m>>n;
int A[MAX][MAX], ATA[MAX][MAX];
for(int i=0; i<m; i++)
for(int j=0; j<n; j++)
{
cin>>A[i][j];
ATA[j][i]=A[i][j];
}
compute_matrixtranspose_matrix_product(A, m, n, ATA);
}
