#include<iostream>
#include<vector>
using namespace std;
int main(){
    int k;
    cin>>k;
    int A[k];
    for(int i=0;i<k;i++){
        cin>>A[i];
    }
    int j=k-1;
    for(;j>=0;j--){
        cout<<A[j]<<" ";
    }
    cout<<endl;
    for(int l=1;l<k-1;l++){
        if((A[l]>A[l-1])&&(A[l]>A[l+1])){
            cout<<l;
        }
    }
}