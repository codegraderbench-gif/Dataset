#include<iostream>
using namespace std;

#define MAX 100

void compute_matrixtranspose_matrix_product (int A[][MAX], int m, int n, int ATA[][MAX]){

for(int i=0;i<m;i++){
for(int j=0;j<n;j++){
ATA[j][i]=A[i][j];
}
}

int **pro=new int*[n];
for(int i=0;i<n;i++){
   pro[i]=new int[n];
}

for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
     pro[i][j]=0;
    for(int k=0;k<m;k++){
       pro[i][j]=pro[i][j]+ATA[i][k]*A[k][j];
       }
    }
}

 for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
    cout<<pro[i][j]<<" ";
    }
    cout<<endl;
 }

return;
}


int main(){

int n,m;
cin>>m>>n;
int arr[MAX][MAX];
int aTT[MAX][MAX];
for(int i=0;i<m;i++){
for(int j=0;j<n;j++){cin>>arr[i][j];}
}

compute_matrixtranspose_matrix_product(arr,m,n,aTT);

}
