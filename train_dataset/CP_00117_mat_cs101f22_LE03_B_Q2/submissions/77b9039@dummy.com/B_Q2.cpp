#include<iostream>
using namespace std;

void transposematrix_matrix_product(int a[][100],int m,int n,int at[][100]){
for(int i=0;i<n;i++){
for(int j=0;j<m;j++){
at[i][j]=a[j][i];
}
}
int p[n][n];
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
p[i][j]=0;
for(int k=0;k<m;k++){p[i][j] = p[i][j] + at[i][k]*a[k][j];}
}
}
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout<<p[i][j]<<" ";}
cout<<endl;}

}


int main(){
int m,n;
cin>>m>>n;
int a[100][100];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){cin>>a[i][j];}
}

int at[100][100];

transposematrix_matrix_product(a,m,n,at);

}
