#include<iostream>
using namespace std;
#define MAX 100

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX])
{

for (int i=0; i<n; i++)
 {
 for (int j=0; j<n; j++)
  {
  for (int k=0; k<m; k++)
   {
   ATA[i][j]+=(A[i][k]*A[j][k]);
   }
  }
 }

}

int main()
{

int m, n; cin>>m>>n;
int A[MAX][MAX];
int ATA[MAX][MAX];
for (int j=0; j<m; j++)
 {
 for (int i=0; i<n; i++)
  {
  cin>>A[i][j];
  }
 }

for (int i=0; i<n; i++)
 {
 for (int j=0; j<n; j++)
  {
  ATA[i][j]=0;
  }
 }

compute_matrixtranspose_matrix_product (A, m, n, ATA);

for (int i=0; i<n; i++)
 {
 for (int j=0; j<n; j++)
  {
  cout<<' '<<ATA[i][j];
  }
  cout<<endl;
 }

}
