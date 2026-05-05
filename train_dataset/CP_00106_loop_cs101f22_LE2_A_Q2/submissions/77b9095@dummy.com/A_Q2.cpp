#include<iostream>
using namespace std;
int main(){
int c,n,i,j,k,l,m,o,p;
cin>>n;
int arr[n-1];
for(i=0;i<n-1;i++)
{ arr[i]=i+2 ;}
for(j=0;j<n-1;j++)
{if (j==0){ for(l=1;l<n-1;l++){ for(k=2;k<n-1;k++){
if (arr[l]!=2*k) continue;
else if (arr[l]==2*k) arr[l]=0;};};}
else if (arr[j]==0) continue;
else if (arr[j]!=0) {for(m=j+1;m<n-1;m++){for(o=2;o<n-1;o++){
if (arr[m]!=arr[j]*o) continue;
else if (arr[m]==arr[j]*o) arr[m]=0;};};}
}
c=0;
for(p=0;p<n-1;p++)
{if (arr[p]!=0){ cout<<arr[p]<<" ";
c++;}if (c%5==0) cout<<endl;
}
}
