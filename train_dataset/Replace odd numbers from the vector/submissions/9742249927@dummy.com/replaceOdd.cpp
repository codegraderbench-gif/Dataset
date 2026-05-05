#include<iostream>
using namespace std;
int main() { 
    int A[100]={};
    int num;
    cin>>num;
    for(int i=0;i<num;i++){
        cin>>A[i];
    }
    for(int j=num-1;j>=0;j--){
        cout<<A[j]<<" ";
    }
    cout<<endl;
    for(int k=0;k<num;k++){
        if(A[k]%2!=0){
            A[k]=0;
        }
    }
    for(int l=0;l<num;l++){
        cout<<A[l]<<" ";
    }
}
