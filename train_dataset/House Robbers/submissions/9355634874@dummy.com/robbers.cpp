#include<iostream>
using namespace std;
int sum(int A[], int k){
    int s=0;
    for(int i=0; i<k; i++){
        s+=A[i];
    }
    return s;
}
int collect(int A[],int n, int k=0){
    if(k>n-1) return 0;
    else if(k==n-1) return A[k];
    else if(k==n-2) return A[k];
    else if((A[k] + A[k+2])>(A[k+1] + A[k+3])){
        return A[k] + collect(A,n,k+2) ;
    }
    else { return A[k+1] + collect(A,n,k+3);}
    
}

int main(){
    int n,k=0;
    cin>>n;
    int A[n];
    for(int i=0; i<n; i++) cin>>A[i];
    cout<<collect(A,n,k);
}