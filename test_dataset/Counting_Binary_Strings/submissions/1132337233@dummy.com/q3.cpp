#include <iostream>

using std::cout;
using std::cin;
using std::endl;

int B(int n, int k);

int main() {
    int n = 0, k = 0;
    cin >> n >> k;

    int total = B(n, k);

    cout << total << endl;

    return 0;
}

int B(int n, int k) {
    // base case
    if(n == 0) {
        return 0;
    }

    if(n == 1) {
        if(k > 1) {
            return 0;
        }
        else {
            return 1;
        }
    }
    
    if(n == 2) {
        if( k > 2) {
            return 0;
        }
        if(k == 2) {
            return 0;
        }
        if(k == 1) {
            return 2;
        }
        if(k == 0) {
            return 1;
        }
    }

    // use 1, implies next must be zero
    // B(n - 2, k - 1)

    // don't use 1
    // B(n - 1, k)

    return B(n - 1, k) + B(n - 2, k - 1);
}