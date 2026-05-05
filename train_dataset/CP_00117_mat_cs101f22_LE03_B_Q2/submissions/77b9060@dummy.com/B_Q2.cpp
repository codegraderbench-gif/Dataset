#include <iostream>
#define MAX 1000
using namespace std;
void inpts(int a[MAX][MAX],int m,int n){
for (int i=0;i<m;i++){for(int j=0;j<n;j++){cin>>a[i][j];}}

}
void compute_matrixtranspose_matrix_product (int A[MAX][MAX], int m, int n, int ATA[MAX][MAX]){
for (int i=0;i<MAX;i++){for(int j=0;j<MAX;j++){ATA[i][j]=0;}}
for(int i=0;i<n;i++){for(int k=0;k<n;k++){for (int j=0;j<m;j++){ATA[i][k]+=A[j][i]*A[j][k];}}}
for (int i=0;i<n;i++){for (int j=0;j<n;j++){cout<<ATA[i][j]<<" ";}cout<<endl;}}

int main(){
int m, n;
cin>>m>>n;
int a[MAX][MAX];
inpts(a,m,n);
int ata[MAX][MAX];
 compute_matrixtranspose_matrix_product(a,m,n,ata);

}
