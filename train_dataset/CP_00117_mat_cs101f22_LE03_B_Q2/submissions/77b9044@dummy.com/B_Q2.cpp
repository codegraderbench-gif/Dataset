#include<iostream>
#include<cmath>
using namespace std;
#define MAX 1000

void compute_matrixtranspose_matrix_product(int A[][MAX], int m, int n, int AtA[][MAX])
{for(int i=0;i<n;i++)
{
  for(int j=0;j<n;j++)
  {AtA[i][j]=0;
    for(int k=0;k<m;k++)
    AtA[i][j]+=A[k][i]*A[k][j];
  }
}
}
int main()
{int m,n;
cin>>m>>n;
int A[MAX][MAX];
for(int i=0;i<m;i++)
{
for(int j=0;j<n;j++)
cin>>A[i][j];
}
int AtA[MAX][MAX];
compute_matrixtranspose_matrix_product(A,m,n,AtA);
for(int i=0;i<n;i++)
{for(int j=0;j<n;j++)
cout<<AtA[i][j]<<" ";
cout<<endl;	
}
cout<<endl;
}
