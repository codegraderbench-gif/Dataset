#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int x[n];
    for (int i=0;i<n;i++) {
        cin>>x[i];
    }
    for (int i=n-1;i>=0;i--) {
        cout<<x[i]<<" ";
    }
    for (int i=1;i<n-1;i++) {
        if ((x[i]>x[i-1]) && (x[i]>x[i+1])) {
            cout<<endl<<i;
        }
    }
}