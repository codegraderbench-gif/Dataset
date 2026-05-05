#include <iostream>
using namespace std;
const int MAX=100;

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){ 
    int B[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            B[i][j]=A[j][i];
        }
    }
    for(int k=0;k<n;k++){
        for(int l=0;l<n;l++){
            for(int y=0;y<m;y++){
                ATA[k][l]= ATA[k][l]+B[k][y]*A[y][l];
            }
        }
    }

}


int main(){
    int m,n;
    cin>>m>>n;
    int A[m][MAX];
    int ATA[n][MAX];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>A[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            ATA[i][j]=0;
        }
    }
    compute_matrixtranspose_matrix_product ( A, m, n, ATA);
    for(int k=0;k<n;k++){
        for(int l=0;l<n;l++){
            cout<<ATA[k][l]<<" ";
        }
        cout<<endl;
    
    
    }
}