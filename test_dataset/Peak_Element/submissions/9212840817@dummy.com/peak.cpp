#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    int a[n], t=0;
    while( t!=n ) cin >> a[t++];
    for(int i=n-1; i>-1; i--) cout << a[i] << " ";
    cout << endl;
    for(int i=1; i<n-1; i++) {
        if( a[i]>a[i+1] && a[i]>a[i-1] ) {
            cout << i << endl;
            break;
        }
    }
}