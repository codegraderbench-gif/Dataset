#include<iostream>
using namespace std;
void printReverse(int A[],int n){
    for(int i=n-1;i>=0;i--){
        cout<<A[i]<<" ";
    }
    cout<<endl;
}
void peak(int A[],int n){
    for(int i=1;i<n-1;i++){
        if(A[i-1]<A[i]&&A[i+1]<A[i])cout<<i<<" ";
    }
}
int main(){
    int n;
    cin>>n;
    int A[n];
    
    for(int i=0;i<n;i++) cin>>A[i];
    printReverse(A,n);
    peak(A,n);
}