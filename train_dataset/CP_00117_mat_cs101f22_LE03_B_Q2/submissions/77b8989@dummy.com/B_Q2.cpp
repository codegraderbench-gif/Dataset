#include <iostream>
#define MAX 100
using namespace std;
void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int At[][MAX])
{
int C[n][n];

for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
C[i][j]=0;
for(int k=0;k<m;k++)
C[i][j]=C[i][j]+At[i][k]*A[k][j];
}
}
for(int i=0;i<n;i++){
for(int j=0;j<n;j++)cout<<C[i][j]<<" ";
cout<<endl;
}


}

int main(){
int m,n;
cin>>m>>n;
int A[MAX][MAX];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++)cin>>A[i][j];
}
int At[MAX][MAX];
for(int i=0;i<n;i++){ 
for(int j=0;j<m;j++)At[i][j]=A[j][i];
}
compute_matrixtranspose_matrix_product (A,m,n,At);
}
