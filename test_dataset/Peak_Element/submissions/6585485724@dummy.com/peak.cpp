#include<iostream>
using namespace std;
void print(int A[],int n){
     for(int i=n-1;i>=0;i--){
        cout<<A[i]<<" ";
     }cout<<endl;
}

void peak(int A[],int n){
     for(int i=1;i<n-1;i++){
         if( A[i]>A[i-1] && A[i]>A[i+1]) cout<<i<<" ";
     }
}
int main(){
     int n;cin>>n;
     int A[n];for(int i=0;i<n;i++) cin>>A[i];
     print(A,n);
     peak(A,n);
}