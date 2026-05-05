#include<simplecpp>
#define MAX 100
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
int C[MAX][MAX];
cin>>m;
cin>>n;
for(int i=0;i<m;i++){for(int j=0;j<n;j++)
{cin>>A[i][j];}
}
for(int k=0;k<n;k++){for(int l=0;l<m;l++){ATA[k][l]=A[l][k];}}
int a,b,c;
for(a=0;a<n;a++){
for(b=0;b<n;b++){C[a][b]=0;
for(c=0;c<m;c++){C[a][b]+=ATA[a][c]*A[c][b];}}}
for(int i=0;i<n;i++){for(int j=0;j<n;j++){cout<<C[i][j]<<" ";}cout<<endl;}
}
main_program{
int n,m; int A[MAX][MAX];int ATA[MAX][MAX];
 compute_matrixtranspose_matrix_product (A,  m,  n,  ATA);
}
