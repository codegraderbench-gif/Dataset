#include<iostream>
using namespace std;
int main(){
        int A[100];
        int n;
        cin>>n;
        for(int i=0;i<n;++i){
        cin>>A[i];
                }
        
        for(int j=0;j<n;++j) {cout<<A[n-j-1]<<" ";
                }
        cout<<endl;
         for(int k=0;k<n;++k){
        if(A[k]%2!=0){A[k]=0;
        }}
    
        
        for(int l=0;l<n;++l) {cout<<A[l]<<" ";
        }}
