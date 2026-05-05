#include<simplecpp>
const int MAX=100;
void getarray(int A[MAX][MAX], int m,int n){
cin >> m;
   cin >> n;
   int i,j;
   for(i=0;i<m;i++){
     for(j=0;j<n;j++){
      
        cin >> A[i][j];
        }
        }
   }
 void printarray(int ATA[MAX][MAX], int m){
 int i,j;
   for(i=0;i<m;i++){
     for(j=0;j<m;j++){
          cout << ATA[i][j]  << " ";
          }
          cout << endl;}
   }
void compute_matrixtranspose_matrix_product(int A[MAX][MAX],int m,int n,int ATA[MAX][MAX]){
int i,j,k;  

int AT[MAX][MAX];
 for(i=0;i<n;j++){
   for(j=0;j<m;j++){
    AT[i][j]=A[j][i];
}
}

   for(i=0;i<m;i++){
       for(j=0;j<m;j++){
         ATA[i][j]=0;
         for(k=0;k<n;k++){
           ATA[i][j]+=A[i][k]*AT[k][j];
          }
cout << ATA[i][j] << " ";}
cout << endl;} 
     }
main_program{
const int MAX=100;
int m,n;
int i,j;
int A[MAX][MAX];
int ATA[MAX][MAX];
getarray(A,m,n);
compute_matrixtranspose_matrix_product(A,m,n,ATA);
printarray(ATA,m);
}
