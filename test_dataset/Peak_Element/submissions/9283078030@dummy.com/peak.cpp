#include <iostream>
using namespace std;

int main() {
    int a[100]; int n;
    cin >> n;
    for(int j=0; j<n; j++) { cin >> a[j]; }
    
    int k=0;
    for(int j=1; j<n-1; j++) {
        if(a[j]>a[j-1] && a[j]>a[j+1]) { k=j; }
    }

    for(int j=n-1; j>=0; --j) {
        cout << a[j] << " ";
    }
    cout << endl << k;
}