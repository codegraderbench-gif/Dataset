#include<iostream>
using namespace std;

int main(){
int n;
cin>>n;
int arr[n-1];
for(int i=2;i<=n;i++){
arr[i-2]=i;
} 
int p=2,b=1;
while(b<n-1){
for(int i=b;i<n-1;i++){
if(arr[i]%p==0) arr[i]=1;
}
for(int i=b;i<n-1;i++){
if(b==n-2 && arr[b]==1){b=b+1;break;}
if(arr[i]!=1){p=arr[i];b=i+1;break;}
}
}
int c=0;
for(int i=0;i<n-1;i++){
if(arr[i]!=1){
if(c%5==0) cout<<endl;
 cout<<arr[i]<<" ";
c++;}
}
return 0;
}
