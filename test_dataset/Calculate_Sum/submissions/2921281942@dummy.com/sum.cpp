#include<iostream>
using std::cin; using std::cout; using std::endl;

int main(){
    int A[100]={};
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    for(int j=1;j<=n;j++){
        cout<<A[n-j]<<" ";
    }
    int X;
    int s=0;
    cin>>X;
    for(int k=0;k<n;k++){
        if(A[k]>X){
            s=s+A[k];
        }
    }
    cout<<endl<<s;
}