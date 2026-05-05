#include <iostream>
using namespace std;
const int maxim=8;
void compute_transposematrix_matrix_product(int A[maxim][maxim],int m,int n,int ata[maxim][maxim])
{
 int B[maxim][maxim];
 for(int i=0;i<n;i++)
 for(int j=0;j<m;j++)
 B[i][j]=A[j][i];
 for(int i=0;i<n;i++)
 {
    for(int j=0;j<n;j++)
    {
        ata[i][j]=0;
        for(int k=0;k<m;k++)
        {
              ata[i][j]+=B[i][k]*A[k][j];
        }
    }
 }
}
void print_matrix(int ata[maxim][maxim],int n)
{
 for(int i=0;i<n;i++)
 {
   for(int j=0;j<n;j++)
   {
     cout<<ata[i][j]<<" ";
   }
   cout<<endl;
 }
}
int main(){
int m,n;
int A[maxim][maxim],B[maxim][maxim],ata[maxim][maxim];
cin>>m>>n;
for(int i=0;i<m;i++)
for(int j=0;j<n;j++)
cin>>A[i][j];
compute_transposematrix_matrix_product(A,m,n,ata);
print_matrix(ata,n);
}
