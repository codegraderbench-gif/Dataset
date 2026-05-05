#include<iostream>
using namespace std;

#define MAX 100

void input_matrix(int m, int n, int A[][MAX]){
    for(int i = 0;i<m;i++){
        for(int j = 0;j<n;j++) cin>>A[i][j];
    }
}

void compute_matrixtranspose_matrix_product (int m, int n,int A[][MAX], int ATA[][MAX]){
    for(int i = 0;i<m;i++){
        for(int j = 0;j<n;j++) ATA[j][i] = A[i][j];
    }
    for(int i=0;i<n;i++){
        for(int j = 0;j<n;j++){
            int C=0;
            for(int k = 0;k<m;k++) C+=ATA[i][k]*A[k][j];
            cout<<C<<" ";
        }
        cout<<endl;
    }
}


int main(){
    int m,n;
    cin>>m>>n;
    int A[MAX][MAX];
    int ATA[MAX][MAX];
    input_matrix(m,n,A);
    compute_matrixtranspose_matrix_product(m,n,A,ATA);
}