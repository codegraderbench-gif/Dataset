#include<iostream>
using namespace std;
int main(){
int size=1000;
int n, X,sum=0;
cin>>n;
int A[size]={};
for(int i=0;i<n;i++){
    cin>>A[i];
}
cin>>X;
for(int i=(n-1);i>=0;i--){
    cout<<A[i]<<" ";
}
cout<<endl;
for(int i = 0; i<n; i++){
    if(A[i]>X){
        sum += A[i];
    }
}
cout<<sum;
}