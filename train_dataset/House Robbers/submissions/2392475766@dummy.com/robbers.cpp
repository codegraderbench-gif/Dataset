#include<iostream>
using namespace std;
int collect(int A[],int k,const int n){
    if(k>=n){
        return 0;
    }
    if(n==1){
        return A[0];
    }
    return A[k] + collect(int A[],int k+2,const int n);
    }
int main(){
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        cin>> A[i];
    }
    
}