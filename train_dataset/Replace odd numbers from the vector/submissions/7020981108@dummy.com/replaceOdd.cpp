#include<iostream>
using namespace std;
int main(){

    int n; cin>>n;
    int A[n];
    for(int i=0;i<n;i++) cin>>A[i];

    for(int j=n-1;j>=0;j--) cout<<A[j]<<' ';

    for(int k=0;k<n;k++){

        if(A[k]%2==1) A[k] = 0;
    }
cout<<endl;
    for(int l=0;l<n;l++) cout<<A[l]<<' ';
}