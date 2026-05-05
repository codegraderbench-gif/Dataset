#include<iostream>
using namespace std;
#define MAX 100

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){
    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++){
            for(int k=0;k<n;k++){
                ATA[i][j]=ATA[i][j]+ A[i][k]*A[j][k];
            }
        }
    }
}
int main(){
    int m,n;
    cin>>m>>n;
    int a[m][MAX]; int at[n][MAX]; int p[m][MAX];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }}
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            p[i][j]=0;
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            at[i][j]=a[j][i];

        }
    }

    compute_matrixtranspose_matrix_product(at,n,m,p);

    for(int i=0;i<n;i++){cout<<p[i][0];
        for(int j=1;j<n;j++){
            cout<<" "<<p[i][j];

        }
        cout<<endl;
    }

    }