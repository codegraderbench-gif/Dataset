#include<iostream>
using namespace std;

int main(){
    int N;
    int A[100];
    for(int i=0;i<N;i++) {
        cin>>A[i];
    }
    
    for(int i=0;i<N;++i) {
        cout<<A[N-1-i];    
    }

    for(int j=0;j<N;++j) {
        if(A[j]%2 != 0) {
            A[j] = 0;
    }
    }
    for(int k=0;k<N;k++) {
        cout<<A[k];
    }
    return 0;
}

