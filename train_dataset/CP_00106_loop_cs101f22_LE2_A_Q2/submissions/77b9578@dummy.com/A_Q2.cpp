#include <iostream>
using namespace std;
int checkprime(int n){
if(n==2) return 1;
int i;
for(i=2;i<n;i++){
if (n%i==0) break;
}
if (i==n) return 1;
else return 0;
}
int main(){
int n,z=0;
cin>>n;
int a[n-1],b[n-1];
for(int i=0;i<=n-2;i++){
a[i]=i+2;
}
for(int j=0;j<=n-2;j++){
b[j]=j+2;
}
for(int k=0;k<=n-2;k++){
if(b[k]!=0){
if(checkprime(a[k])==1){
for (int l=1;(k+l*(a[k]))<=n-2;l++){
b[k+l*(a[k])]=0;
}
}
}
}
for(int m=0;m<=n-2;m++){
if (b[m]!=0){
{cout<<b[m];
z++;
}
if(z%5==0) cout<<"\n";
else cout<<" ";
}
}
}
