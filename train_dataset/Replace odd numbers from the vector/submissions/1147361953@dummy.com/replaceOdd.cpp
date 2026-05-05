#include<iostream>
using namespace std;

int main (){
    int A[100];
    int B[100];


    int n;
     cin>> n;
    for(int i =0 ; i<n; i++){
        cin>>A[i];
    }
    for(int i=0;i<n;i++){
        B[i]=A[i];
    }
    for(int i=0; i<(n-1)/2; i++ ){
        A[i]=A[n-i-1];

    }
    for(int i=(n-1)/2;i<n;i++){
        A[i]=B[n-i-1];
    }
    for(int i=0; i<n-1; i++){
        cout<<A[i]<<" ";
    }
    cout<<A[n-1]<<endl;
    for(int i=0; i<n;i++ ){
        if(B[i]%2!=0)
            B[i]=0;
    }
    for(int i=0;i<n;i++){
        cout<<B[i]<<" ";
    }
}