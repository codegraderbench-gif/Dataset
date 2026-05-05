#include <iostream>
using namespace std;

void input_2D(int a[][8], int m, int n){
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++) {
            int x;
            cin>>x;
            a[i][j]=x;
        }
    }
}

void display_2D(int a[][8], int m, int n){
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++) {
            cout<<a[i][j]<<" ";
        }
      cout<<endl;
    }
}
void transpose_matrix(int a[][8], int b[][8], int m, int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            b[i][j]=a[j][i];
        }
    }
}

void product_2D(int a[][8], int m, int n, int ata[][8]){
    int i,j,k;
    int b[n][8];
    transpose_matrix(a,b,m,n);
    for(i=0;i<n;i++) {
        for(j=0;j<n;j++){
			ata[i][j] = 0;
	          for(k=0;k<m;k++){
			    ata[i][j] += b[i][k]*a[k][j]; 
			} 
  } 
 }
 display_2D(ata,n,n);
}

int main(){
    int m,n;
    cin>>m>>n;
    int a[m][8];
    input_2D(a,m,n);
    int ata[m][8];
    product_2D(a,m,n,ata);
}