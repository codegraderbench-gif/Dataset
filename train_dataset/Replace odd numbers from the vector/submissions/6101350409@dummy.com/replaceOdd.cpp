#include<iostream>
#include<vector>
using namespace std;
int main(){
    int A[100];
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>A[i];
    };
    for(int i=0;i<n;i++){
        cout<<A[n-1-i]<<" ";
    };
    cout<<endl;
    
    for(int i=0;i<n;i++){
        if(A[i]%2){A[i]=0;};
    };
    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }

}