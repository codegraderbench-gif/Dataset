#include<iostream>
using namespace std;
const int MAX=100;
void compute_matrixtranspose(int a[][MAX],int m,int n,int ata[][MAX]){
for(int i=0;i<m;i++){for(int j=0;j<n;j++){ata[i][j]=a[j][i];}}

}

void compute_product(int a[][MAX],int ata[][MAX],int c[][MAX],int nr1,int nc1
,int nr2,int nc2){
if(nc1!=nr2)return;
int i,j,k;
for(i=0;i<nr1;i++){for(j=0;j<nc2;j++){c[i][j]=0;for(k=0;k<nc1;k++){
c[i][j]+=a[i][k]*ata[k][j];
}}}}
int main(){
int m,n;cin>>m>>n;
int b[n][MAX];int c[n][MAX];int a[m][MAX];
for(int i=0;i<m;i++){for(int j=0;j<n;j++){cin>>a[i][j];}}
compute_matrixtranspose(a,m,n,b);
compute_product(b,a,c,n,m,m,n);
for(int i=0;i<n;i++){for(int j=0;j<n;j++){cout<<c[i][j]<<" ";}cout<<endl;}
}
