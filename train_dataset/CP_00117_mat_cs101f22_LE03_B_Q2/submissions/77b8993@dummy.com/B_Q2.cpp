#include<iostream>
using namespace std;
#define max 8
void input(int A[max][max],int m,int n)
{
for (int i=0;i<m;i++)
{
 for (int j=0;j<n;j++) cin>>A[i][j];
}
}
void output(int A[max][max],int m,int n)
{
for (int i=0;i<m;i++)
{
 for (int j=0;j<n;j++) cout<<A[i][j]<<" ";
 cout<<endl;
}
}
void compute_matrixtranspose_matrix_product(int A[max][max],int m,int n,int ATA[max][max])
{
int AT[max][max];
for (int i=0;i<m;i++)
{
 for (int j=0;j<n;j++)
 {
  AT[j][i]=A[i][j];
 }
}
for(int i=0;i<n;i++)
{
 for(int j=0;j<n;j++)
{
  ATA[i][j]=0;
  for(int k=0;k<m;k++)
 {
  ATA[i][j]+=AT[i][k]*A[k][j];
 }
}
}
output(ATA,n,n);
}
int main(){
int A[max][max],ATA[max][max];
int m,n;
cin>>m;
cin>>n;
input(A,m,n);
compute_matrixtranspose_matrix_product(A,m,n,ATA);
}
