#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int A[n];

    for(int i=0;i<n;i++){
        cin>>A[i];
    }

    for(int j=0;j<n;j++){
        cout<<A[n-j-1]<<" ";
    }

    for(int k=1;k<n-1;k++){
        if(A[k]>A[k-1]&&A[k]>A[k+1])cout<<endl<<k;
    }
}