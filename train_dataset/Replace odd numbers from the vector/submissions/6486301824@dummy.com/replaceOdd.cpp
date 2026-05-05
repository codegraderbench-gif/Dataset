#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> X;
    for (int j=0;j<N;j++) {
        int element; 
        cin>>element;
        X.push_back(element);
    }
    for (int p=X.size()-1;p>=0;p--) {
        cout << X[p] <<" " ;
    } 
    cout <<endl;
    
    for (int i=0;i<X.size();i++) {
    if (X[i]%2!=0) {
        X[i] = 0;
    }
    }

    for (int k=0;k<X.size();k++) {
        cout << X[k]<<" " ;
    } 
}