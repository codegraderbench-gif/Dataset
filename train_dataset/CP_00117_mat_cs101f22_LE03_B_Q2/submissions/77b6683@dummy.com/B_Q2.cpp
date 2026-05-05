#include<iostream>
#define MAX 100
using namespace std;
void inp (int A[][MAX], int m, int n)
{
 for (int i = 0; i < m; i++)
 {
  for (int j = 0; j < n; j++) cin>>A[i][j];
 }
}
void opt (int A[][MAX], int m, int n)
{
 for (int i = 0; i < m; i++)
 {
  for (int j = 0; j < n; j++) cout<<A[i][j]<<" ";
  cout<<endl;
 }
}
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{
 int AT[MAX][MAX];
 for (int i = 0; i < m; i++)
 {
  for (int j = 0; j < n; j++) AT[j][i] = A[i][j];
 }
 for (int i = 0; i < n; i++)
 {
  for (int j = 0; j < n; j++)
  {
   ATA[i][j] = 0;
   for (int k = 0; k < m; k++)
   {
    ATA[i][j] += AT[i][k]*A[k][j];
   }
  }
 }
}
int main()
{
 int m, n;
 cin>>m>>n;
 int A[MAX][MAX];
 int ATA[MAX][MAX];
 inp (A, m, n);
 compute_matrixtranspose_matrix_product (A, m, n, ATA);
 opt (ATA, n, n);
}
