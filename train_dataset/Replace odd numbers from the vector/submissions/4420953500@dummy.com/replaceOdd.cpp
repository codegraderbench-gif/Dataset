#include <iostream>
#include <vector>
using namespace std;

int main () {
    int n;
    vector <int> V(n,1);
    cin >> n;
    for (int i=0; i<n; i++) {
        cin >> V[i];
    }
    int B[n];
    for (int i=0; i<n; i++) {
        B[i]=V[n-1-i];
    }
    for (int i=0; i<n; i++) {
        cout << B[i] << " ";
    }
    cout << endl;
    int C[n] ;
    for (int i=0; i<n; i++) {
        if(V[i]%2==1) 
            C[i]=0;
        else
            C[i]=V[i];
    }
    for (int i=0; i<n; i++) {
        
    }
    for (int i=0; i<n; i++) {
        cout << C[i] << " ";
    }
}