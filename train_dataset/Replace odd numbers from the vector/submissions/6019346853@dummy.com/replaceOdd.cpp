#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int A[n];
    for(int i=0; i<n; i++){
        cin>>A[i];
    }
    for(int j=n-1; j>=0; j--){
        cout<<A[j]<<" ";
    }
    for(int i=0; i<n; i++){
        if(((A[i])%2)!=0){
            A[i]=0;
        }
    }
    cout<<endl;
    for(int i=0; i<n; i++){
        cout<<A[i]<<" ";
    }
}