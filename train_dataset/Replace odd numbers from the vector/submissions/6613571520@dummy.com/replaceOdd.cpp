#include<iostream>
#include<vector>
using namespace std;

int main(){
    int N;
    cin>>N;
    int A[N];
    for(int i = 0; i<N; i++){
        cin>>A[i];
    }
    for(int i = N-1; i>=0; i--){
        cout<<A[i]<<" ";
    }
    cout<<endl;
    for(int i = 0; i<N; i++){
        if(A[i]%2==0){
            cout<<A[i]<<" ";
        }
        else{
            A[i]=0;
            cout<<A[i]<<" ";
        }
    }
}