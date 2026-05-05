#include<iostream>
using namespace std;


int Collect (int a[],int k,int n){
    
if(k>n-4)
return 0;
if(a[k]+a[k+2]>a[k+1]+a[k+3])
return a[k]+Collect(a,n,k+2);
else 
return a[k+1]+Collect(a,n,k+3);
}
int main(){
int n,a[n],k=0;
 cin>>n;
for(int i=0;i<n;i++){
    cin>>a[i];
}
Collect(a,k,n);
}