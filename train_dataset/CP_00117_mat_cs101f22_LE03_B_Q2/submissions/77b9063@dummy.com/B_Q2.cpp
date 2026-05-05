#include<iostream>
#define MAX 100
using namespace std;
void compute_matrixtranspose_matrix_product
 (int A[][MAX], int m, int n, int ATA[][MAX])
{
for(int i=0;i<n;i++)
{    for(int j=0;j<n;j++)
     {     ATA[i][j]=0;
           for(int p=0;p<m;p++)
           ATA[i][j]+=A[p][i]*A[p][j];
     }
}
}
int main()
{
int m,n;
cin>>m>>n;
int A[m][MAX],ATA[n][MAX];
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++)
    cin>>A[i][j];
}
compute_matrixtranspose_matrix_product(A,m,n,ATA);
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++)
    cout<<ATA[i][j]<<" ";
    cout<<endl;
}
}
