#include<iostream>
using namespace std;

int main () {

    int N, A[100];
    cin>>N;
    for(int i=0; i<N; i++) {
        cin>>A[i];
    }

    for(int j=N-1; j>=0; j--) { 
        cout<<A[j]<<" ";
    }

    cout<<endl;

    for (int i=0; i<N; i++) {
        if (A[i]%2!=0) {
            A[i]=0;
        }
    }

    for(int j=0; j<N; j++) { 
        cout<<A[j]<<" ";
    }
        
}