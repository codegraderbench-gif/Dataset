#include<iostream>
using std::cin;
using std::cout;
int main(){
    int A[100];
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        cin>>A[i];
    }
    for(int j=n-1; j>=0; j--){
        cout<<A[j]<<" ";
    }
    cout<<"\n";
    for(int i=0; i<n; i++){
        if(A[i]%2!=0){
            A[i]=0;
        }
    }
    for(int k=0; k<n; k++){
        cout<<A[k]<<" ";
    }
}