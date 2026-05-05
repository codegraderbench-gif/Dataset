#include<iostream>
using namespace std;
int main(){
    int N; cin>>N;
    int A[N];
    int temp[N];
    for(int i=0;i<N;i++){
        cin>>A[i]; //input
    }
    for(int i=0;i<N;i++){
    temp[i]=A[i]; //temp array to store A's content
    }
    for(int i=0;i<N;i++){
        temp[i] = A[N-i-1]; //reverse order
    }
    for(int i=0;i<N;i++){
    cout<<temp[i]<<" ";
    }
    cout<<endl;

    for(int i=0;i<N;i++){
        if(A[i]%2!=0) {
            A[i] = 0; //modifying odd numbers of A
        }
    }
    for(int i=0;i<N;i++)
    cout<<A[i]<<" ";
    return 0;
}