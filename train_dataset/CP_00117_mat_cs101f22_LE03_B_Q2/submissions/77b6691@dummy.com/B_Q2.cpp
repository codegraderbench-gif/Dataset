#include<iostream>
#define MAX 100
using namespace std;
void input(int A[][MAX],int m, int n)
{
for(int i=0;i<n;i++)
{
for(int j=0;j<m;j++)
{
cin >> A[i][j];
}
}
}
void compute_matrixtranspose_matrix_product(int A[][MAX],int m, int n)
{
int At[MAX][MAX], AAt[MAX][MAX];
for(int i=0;i<n;i++)
{
for(int j=0;j<m;j++)
{
At[i][j]=A[j][i];
}
}
for(int i=0;i<n;i++)
{
for(int j=0;j<m;j++)
{
AAt[i][j]=0;
for(int k=0;k<m;k++)
{
AAt[i][j]=AAt[i][j]+A[i][k]*At[k][j];
}
}
}
}
int main()
{
int n,m;
int A[MAX][MAX];
int At[MAX][MAX];
int AAt[MAX][MAX];
cin >> m >> n;
input( A, m,  n);
compute_matrixtranspose_matrix_product(A, m, n);
for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
cout << AAt[i][j] << " ";
}
cout << '\n';
}
}
