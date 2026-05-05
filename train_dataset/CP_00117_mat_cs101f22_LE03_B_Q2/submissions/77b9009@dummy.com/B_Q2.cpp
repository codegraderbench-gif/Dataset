#include<iostream>
using namespace std;

#define max 100

void transpose(int A[][max],int AT[][max],int m,int n){
    for(int j=0;j<n;j++){
        for(int i=0;i<m;i++){
            AT[j][i]=A[i][j];
        }
    }
}

void transpose_product(int A[][max], int m, int n, int ATA[][max]){
    int AT[n][max];
    transpose(A,AT,m,n);
    for(int j=0;j<m;j++){
        for(int i=0;i<m;i++){
            ATA[i][j]=0;
            for(int k=0;k<n;k++){
                ATA[i][j]+=(AT[k][j]*A[i][k]);
            }
        }
    }
}

int main(){
    int m,n;cin>>n>>m;
    int A[m][max];
    for(int j=0;j<n;j++){
        for(int i=0;i<m;i++){
            cin>>A[i][j];
        }
    }
    int ATA[m][max];
    transpose_product(A,m,n,ATA);
    for(int j=0;j<m;j++){
        for(int i=0;i<m;i++){
            cout<<ATA[i][j]<<" ";
        }
        cout<<endl;
    }
}