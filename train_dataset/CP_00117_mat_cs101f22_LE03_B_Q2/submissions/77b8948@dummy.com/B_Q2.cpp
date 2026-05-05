#include<iostream>
using namespace std;
#define MAX 100 
void compute_matrixtranspose_matrix_product(int AB[][MAX], int m, int n, int ATA[][MAX]){
 int AT[MAX][MAX];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
AT[j][i]=AB[i][j];}
}
for(int i=0;i<n;i++) {
for(int j=0;j<n;j++){
                        ATA[i][j] = 0;
        for(int k=0;k<m;k++){
                        ATA[i][j] += AT[i][k]*AB[k][j];
                        }
}
}
        for(int i=0;i<n;i++){
                for(int j=0; j<n; j++){
                        cout<<ATA[i][j]<<" ";
                } cout<<endl;
        }
}
int main(){
        int m; int n;  cin>>m>>n;
        int AB[MAX][MAX];int ATA[MAX][MAX];
        for(int i=0;i<m;i++){
                for(int j=0; j<n; j++){
                        cin>>AB[i][j];
                }
        }
        compute_matrixtranspose_matrix_product(AB,m,n,ATA);

        return 0;
}

