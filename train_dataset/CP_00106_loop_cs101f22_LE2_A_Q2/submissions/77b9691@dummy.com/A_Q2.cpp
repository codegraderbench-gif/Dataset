#include<iostream>
using namespace std;
int main(){
long long int n,b[n],i,j,a[9999],p=2;
 a[0]=2;
cin>>n;
//float z;
//z=n/2;
for(int j=1;j<n-1;j++)
  a[j]=a[j-1]+1;
for(int k=2;k<=n;k++){
 for(int i=0;i<=n;i++)
  { b[0]=k*p;
    b[i+1]=b[i]+p;
 //for(int i=1;i<n/2;i++)
while (b[i]>=a[j]){
      if(a[j]!=b[i])
               cout<<a[j];}}}
}
