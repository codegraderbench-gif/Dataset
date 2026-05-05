#include<iostream>
using namespace std;
int main(){
    int A[100]={};
    int N,a;
    cin>>N;
    for(int count=0;count<N;count++){
        cin>>a;
        A[count]=a;
    }
    for(int i=N-1;i>=0;i--){
        cout<<A[i]<<" ";
    }
    cout<<endl;
    for(int i=1;i<N-1;i++){
        if((A[i]>A[i-1])&&(A[i]>A[i+1])){
            cout<<i<<endl;
        }
    }
    return 0;
}