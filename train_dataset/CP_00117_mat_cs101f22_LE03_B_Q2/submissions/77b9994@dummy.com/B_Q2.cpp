#include<iostream>
using namespace std;
#define max 10000
void transpose(int a[][max],int b[][max],int n,int m)
{
for(int i=0;i<n;i++)
{
for(int j=0;j<m;j++)
{
b[i][j]=a[j][i];
}
}

}

void compute_matrixtranspose_matrix_product (int a[][max], int n, int m, int b[][max],int c[][max])
{
for(int i=0;i<m;i++){
for(int j=0;j<m;j++){
c[i][j]=0;
for(int k=0;k<n;k++)
{
c[i][j]+=b[i][k]*a[k][j];
}
}
}

}





int main()
{
int n,m;cin>>n>>m;
int a[n][max];int c[n][max];
for(int i=0;i<n;i++){
for(int j=0;j<m;j++)
{
cin>>a[i][j];
}
}
int at[m][max];
transpose(a,at,n,m);
compute_matrixtranspose_matrix_product(a,n,m,at,c);
for(int i=0;i<m;i++)
{
for(int j=0;j<m;j++)
{
cout<<c[i][j]<<" ";
}
cout<<endl;
}
}
