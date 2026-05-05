#include<simplecpp>
#define maxsize 100
void inparr(int a[][maxsize],int m, int n){
for (int i=0; i<m; i++){
for (int j=0; j<n; j++){
cout<<"enter row"<<i<<"enter coloumn"<<j<<"value";
cin>>a[i][j];
}
}cout<<endl;
}
void outarr(int a[][maxsize], int m,int n) {
for (int i=0; i<m;i++){
for (int j=0; j<n; j++){
cout<<a[i][j];
}cout<<endl;
}outarr(a,n,m);
}
void matrixmul (int a[][maxsize], int b[][maxsize], int m,int n){
int c[m][maxsize];
for(int i=0; i<m; i++){
for (int j=0; j<n; j++){
for (int k=0; k<n; k++){
 c[i][j] += a[i][k]*b[k][j];
}}cout<<endl;
}outarr (c,n,n);
}
main_program{
int m ;int n;
cin>>m>>n;
int a[m][maxsize], b[n][maxsize];
{
for (int i=0; i<m; i++){
for (int j=0; j<n; j++){
cin>>a[i][j];
b[j][i]=a[i][j];
}
}
outarr(b,n,m);
matrixmul (a,b,m,n);

}
}
