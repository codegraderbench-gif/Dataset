#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> A={};
    for (int i=0;i<n;i++) {
        int x;
        cin>>x;
        A.push_back(x);
    }
    for (int i=n-1;i>=0;--i) {
        cout<<A[i]<<" ";
    }
    cout<<endl;
    for (int i=1;i<(n-1);i++) {
        int a=A[i-1];
        int b=A[i];
        int c=A[i+1];
        if ((b>a) && (b>c)) {
            cout<<i;
            break;
        }
    }
}