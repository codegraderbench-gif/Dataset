#include<iostream>
using std::cin; using std::cout; using std::endl;

int main(){
    int c;
    cin>>c;
    int A[c];
    int B[c];
    for(int i=0;i<c;i++){
        int p;
        cin>>p;
        A[i]=p;
    }
    for(int j=0;j<c;j++){
        B[j]=A[c-j-1];
    }
    for(int k=0;k<c;k++){
        cout<<B[k]<<" ";
    }
    cout<<endl;
    for(int l=1;l<c-1;l++){
        if(A[l]>A[l-1] && A[l]>A[l+1]){
            cout<<l;
        }
    }
}