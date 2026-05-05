#include<iostream>
#include<cmath>
#define MAX 500
using namespace std;
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
for(int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
{
ATA[j][i]=A[i][j];
}
}
int Prod[MAX][MAX];
for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
Prod[i][j]=0;
}
}
for(int i=0;i<m;i++)
{

for(int j=0;j<m;j++)
{
for(int k=0;k<m;k++)
{
Prod[i][j]=Prod[i][j]+A[k][j]*ATA[i][k];
}
}
}
for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
cout<<Prod[i][j]<<" ";
}
cout<<endl;
}


}


int main()
{
int m,n;
cin>>m>>n;
int arr[MAX][MAX];
int arrt[MAX][MAX];
for(int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
{
cin>>arr[i][j];
}
}
compute_matrixtranspose_matrix_product(arr,m,n,arrt);
}
