#include<iostream>
using namespace std;
int jumpss(int n,int A[]){
       if(n==1)return 1;
    if(A[n-1]<n){return jumpss(n-1,A)+jumpss(n-(A[n-1]),A);}
    else return jumpss(n-1,A);
}
int main(){
    int n;cin>>n;
    int A[n];int a;
    for(int i=n-1;i>=0;i--){
        cin>>a;
        A[i]=a;
    }
    cout<<jumpss(n,A);
}