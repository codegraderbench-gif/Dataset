#include <iostream>
#define MAX 81

using namespace std;
void compute_matrixtranspose_matrix_product (int A[][MAX], int B[][MAX], int n, int m);

void DISPLAYDATA(int A[][MAX], int m, int n)
{
for (int i=0;i<m;i++)
 {
  for (int j=0;j<n;j++)
  {
   cout<<A[i][j]<<" ";
  }
 cout<<endl;
 }
}

int main()
{
 int m, n;
 cin>>m>>n;
 int A[MAX][MAX];
   for (int i=0;i<m;i++)
   {
    for (int j=0;j<n;j++)
    {
     cin>>A[i][j];
    }
   }
 int AT[MAX][MAX];
  for (int i=0;i<m;i++)
 {
   for (int j=0;j<n;j++) AT[j][i]=A[i][j];
 }
  compute_matrixtranspose_matrix_product(AT, A, n, m);
}

void compute_matrixtranspose_matrix_product(int A[][MAX], int B[][MAX], int n, int m)
{
int C[MAX][MAX];
 int nr1=n;
  int nc1=m;
 int nr2=m;
int nc2=n;
int i,j,k;
 for(i=0;i<nr1;i++) 
  {
   for(j=0;j<nc2;j++)
    {
     C[i][j] = 0;
     for(k=0;k<nc1;k++)
      {
       C[i][j] += A[i][k]*B[k][j];
      }
    }
   }
DISPLAYDATA(C,n,n);
}

