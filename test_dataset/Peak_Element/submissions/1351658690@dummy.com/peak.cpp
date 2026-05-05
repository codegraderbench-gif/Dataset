#include <iostream>
using namespace std;

int main(){
    int Nmax=100;
    int A[Nmax];
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>A[i];
    }    for(int j=n-1;j>=0;j--){
            cout<<A[j]<<" ";
        }
        cout<<endl;
        for(int i=0;i<n;i++){
            if(A[i]>A[i+1] && A[i]>A[i-1])
        cout<<i;
        }
    }