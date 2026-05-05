#include<iostream>
using namespace std;
void product(int a[][8],int b[][8],int c[][8],int m,int n){
for(int i=0;i<m;i++)for(int j=0;j<n;j++)b[j][i]=a[i][j];
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
c[i][j]=0;
for(int k=0;k<m;k++)c[i][j]+=b[i][k]*a[k][j];
}
}
}
int main(){
int m,n;cin>>m>>n;
int a[m][8],b[n][8],c[n][8];
for(int i=0;i<m;i++)for(int j=0;j<n;j++)cin>>a[i][j];
product(a,b,c,m,n);
for(int i=0;i<n;i++){
for(int j=0;j<n;j++)cout<<c[i][j]<<" ";
cout<<endl;
}
return 0;
}
