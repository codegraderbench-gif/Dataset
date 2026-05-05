#include <iostream>
using namespace std;

int main(){
    int n;cin>>n; char c;
    int A[n];
    for(int i =0; i<n; ++i){
        cin>>A[i];
    }
    for(int i =1; i<=n; ++i){
        cout<<A[n-i]<<" ";
    }
    cout<<endl;
    for(int i =0; i<n; ++i){
        
        if(A[i]!=A[i+1]) break;
        if(i==n-1) {cout<<"B";return 0;}
    }
    for(int i =0; i<n; ++i){
       
        if(!(A[i]<=A[i+1])) break;
        if(i==n-1) {cout<<"A"; return 0;}
    }
    for(int i =0; i<n; ++i){
        
        if(!(A[i]>=A[i+1])) break;
        if(i==n-2) {cout<<"D"; return 0;}
    }
    
    cout<<"N";           


}