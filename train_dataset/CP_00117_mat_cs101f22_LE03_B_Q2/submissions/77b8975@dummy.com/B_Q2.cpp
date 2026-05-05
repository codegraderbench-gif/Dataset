#include<simplecpp>
const int MAX=10;
void input(int m,int n,int A[][MAX]){
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
cin>>A[i][j];
}
}}
void display(int n,int A[][MAX]){
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout<<A[i][j]<<" ";}
cout<<endl;}
}
void compute_matrixtranspose_matrix_product(int A[][MAX], int m, int n, int ATA[][MAX]){
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
ATA[i][j]=0;
for(int k=0;k<m;k++){
ATA[i][j]=ATA[i][j]+((A[k][i])*(A[k][j]));
}
}
}
}
main_program{
int m,n;
cin>>m>>n;
int A[MAX][MAX];
int ATA[MAX][MAX];
for(int i=0;i<MAX;i++){
for(int j=0;j<MAX;j++){
A[i][j]=0;ATA[i][j]=0;
}
}
input(m,n,A);
compute_matrixtranspose_matrix_product(A,m,n,ATA);
display(n,ATA);
}
