#include<iostream>
using namespace std;
int main(){
    int n; cin>>n; int A[n];
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    int n1=0; int n2=0;
    for(int i=0;i<(n);i++){
        if(i%2==0) n1=n1+A[i];
    }
    for(int i=0;i<(n);i++){
        if(i%2==1) n2=n2+A[i];
    }   
    cout<<(n1>n2? n1:n2);
}