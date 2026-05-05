#include<iostream>
using namespace std;
int main(){
    int A[100],B[100];
    int c;
    cin>>c;
    for(int i=0;i<c;i++){
        cin>>A[i];
        B[c-1-i]=A[i];
    }
    for(int i=0;i<c;i++){
        cout<<B[i]<<" ";
    }
    cout<<endl;
    int maxi=0;
    for(int i=0;i<c;i++){
        if(A[i]>A[maxi]){
            maxi=i;
        }
    }
    cout<<maxi<<endl;
    return 0;
    
}