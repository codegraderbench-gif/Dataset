#include<iostream>
using namespace std;

int main() {
    int N;
    cin>>N;
    int num[N];
    for (int i=0; i<N; i++) {       
        cin>>num[i];
    }
    int numModified[N];
    for (int i=0; i<N; i++) {
        numModified[i]=num[i];      //copying input array to other array
    }
    for (int i=N-1; i>=0; i--) {
        cout<<num[i]<<" ";
    }
    cout<<endl;
    
    for (int i=0; i<N; i++) {
        if (num[i]%2 != 0) {          //replacing odd element with zero
            num[i]=0;
            cout<<num[i]<<" ";
        }
        else {
            cout<<num[i]<<" ";}
    }
    return 0;
}