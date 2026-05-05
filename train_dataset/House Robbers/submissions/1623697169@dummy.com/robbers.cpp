#include <iostream>
using namespace std;

int maximum(int A[],int N,int k){
    if (k>=N-1){
        return 0;
    }
    else if (A[k]>=A[k+1]){
        return A[k]+ maximum(A,N,k+1);
    }
    else{
        return maximum(A,N,k+1);
    }
}

int main(){
    int N;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++){
        int money;
        cin>>money;
        A[i]=money;
    }
    cout<<maximum(A,N,0);
}