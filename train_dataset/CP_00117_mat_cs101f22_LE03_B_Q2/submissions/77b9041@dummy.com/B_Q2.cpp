#include<iostream>
using namespace std;
const int MAX = 100;

void take_matrix(int a[][MAX], int n1, int n2){
    for(int i = 0; i<n1; i++){
        for(int j = 0; j<n2;j++){
            cin>>a[i][j];
        }
    }
}

void print_matrix(int a[][MAX], int n1, int n2){
    for(int i = 0; i<n1; i++){
        for(int j = 0; j<n2;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<'\n';
    }
}

void transpose (int a[][MAX], int aTranspose[][MAX], int n1, int n2){
    for(int i = 0; i<n1; i++){
        for(int j = 0; j<n2;j++){
            aTranspose[j][i] = a[i][j];
        }
    }
}

void compute_matrixtranspose_matrix_product (int a[][MAX], int n1, int n2, int ata[][MAX]){
    int aTranspose[MAX][MAX];
    transpose(a,aTranspose, n1,n2);
    int s =0;
    for(int i = 0; i<n2; i++){
        for(int j =0; j<n2; j++){
            s = 0;
            for(int k = 0; k<n1;k++){
                s += aTranspose[i][k]*a[k][j];
            }
            ata[i][j] = s;
        }
    }
}

int main(){
    int n1, n2;
    cin>>n1>>n2;
    int a[MAX][MAX], ata[MAX][MAX];
    take_matrix(a, n1, n2);
    compute_matrixtranspose_matrix_product(a, n1, n2, ata);
    print_matrix(ata, n2, n2);
    
}