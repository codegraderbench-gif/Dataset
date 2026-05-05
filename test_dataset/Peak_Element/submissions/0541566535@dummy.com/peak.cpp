#include <iostream>
using namespace std;

int main() {
    int A [100];
    int x, peak;
    cin>>x;
    for(int i=0; i<x;i<i++) {
        cin>>A[i];
    }
    for(int i=0; i<x; i++) {
        cout<<A[x-1-i]<<' ';
    }
    for(int i=0; i<=x-3; i++) {
        if(A[i]<A[i+1] && A[i+1]>A[i+2]) cout<<endl<<i+1;
    }
}