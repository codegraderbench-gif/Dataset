#include<iostream>
using namespace std;
#define MAX 20
void compute_matrixtranspose_matrix_product (int A[][MAX] , int m, int n, int ATA[][MAX])
{
int i,j,k;
for(i=0; i<n; i++)
{ 
for(j=0; j<n; j++)
{
ATA[i][j]=0;
for(k=0; k<m; k++)
{ATA[i][j]=ATA[i][j]+A[k][i]*A[k][j];}
}
}
}
int main()
{
int m,n;
cin>>m;
cin>>n;
int A[m][20];
int ATA[n][20];
for(int a=0; a<m; a++)
{for(int b=0; b<n; b++)
{cin>>A[a][b];
}
}

compute_matrixtranspose_matrix_product (A, m, n, ATA);
for(int k=0; k<n; k++)
{for (int l=0; l<n; l++)
{cout<<ATA[k][l]<<" ";
}
cout<<endl;
}
}




