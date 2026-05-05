#include<iostream>
#define max 9
using namespace std;

void compute_matrixtranspose_matrix_product(int a[][max],int m,int n, int ata[][max])
{int at[n][m];
for(int i=0;i<m;i++){for(int j=0;j<n;j++){at[j][i]=a[i][j];}}
for(int i=0;i<n;i++){for(int j=0;j<n;j++){ata[i][j]=0;}}
for(int q=0;q<n;q++){for(int w=0;w<n;w++){for(int i=0;i<m;i++){ata[q][w]=at[q][i]*a[i][w]+ata[q][w];}}}
}

int main(){
int m,n;cin>>m>>n;
int a[m][max],ata[n][max];
for(int i=0;i<m;i++){for(int j=0;j<n;j++){cin>>a[i][j];}}
compute_matrixtranspose_matrix_product(a,m,n,ata);
for(int i=0;i<n;i++){for(int j=0;j<n;j++){cout<<ata[i][j]<<" ";}cout<<endl;}
}
