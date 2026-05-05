#include<iostream>
using namespace std;

int add(int A[],int n){
    int k=0;
    int l=0;
    for(int i=0;i<n;i=i+2){
        k= k+A[i];
    }
for(int i=1;i<n;i=i+2){
        l= l+A[i];
    }
    if (k>>l)
    return k;
    else 
    return l;
}
int main(){
    int n;
    cin>>n;
    int A[n];
    for (int i=0;i<n;i++){
        cin>>A[i];
    }
    cout<<add(A,n);
}