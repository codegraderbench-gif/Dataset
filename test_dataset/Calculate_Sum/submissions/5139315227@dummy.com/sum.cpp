#include<iostream>
using namespace std;
int main(){
    int N,X,sum=0;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    cin>>X;
    for(int j=0;j<N;j++){
        cout<<A[N-1-j]<<" ";
    }
    for(int k=0;k<N;k++){
        if(A[k]>X){
            sum=sum+A[k];
        }
    }
    cout<<endl;
    cout<<sum;
}