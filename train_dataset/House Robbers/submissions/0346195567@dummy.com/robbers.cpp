#include<iostream>
using namespace std;
int Collect(int A[],int n,int k=0){
    if(k>=n) return 0;
    return A[k]+Collect(A,n,k+2)>Collect(A,n,k+1)?A[k]+Collect(A,n,k+2):Collect(A,n,k+1);
}
int main(){
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    cout<<Collect(A,n);
}