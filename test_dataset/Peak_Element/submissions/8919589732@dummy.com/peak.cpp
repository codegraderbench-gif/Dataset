#include<iostream>
using namespace std;
int main(){
    int n,j;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    for(int i=0;i<n;i++){
        if(A[i+1]>A[i]&&A[i+1]>A[i+2]){
            j=i+1;
            break;
        }
    }
    int B[n];
    for(int i=0;i<n;i++){
        B[i]=A[n-i-1];
        cout<<B[i]<<" ";
    }
    cout<<endl;
    cout<<j<<endl;
}