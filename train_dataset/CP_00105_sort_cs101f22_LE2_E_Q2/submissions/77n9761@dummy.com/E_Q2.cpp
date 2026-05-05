#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int A[n];
for(int i=0;i<n;i++)
cin>>A[i];
for(int i=0;i<n;i++){
for(int j=i;j<n;j++)
if(A[j]<A[i]){int temp=A[i]; A[i]=A[j];A[j]=temp;}
}
for(int i=0;i<n;i++)
cout<<A[i]<<" ";
return 0;
}
