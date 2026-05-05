#include <iostream>
using namespace std;

int seq( int n , int k ) {

        if ( n==1 ) {
                return 1;
        }
        if ( k==1 ) {
                return n;
        }

        return seq(n-1 , k) + seq(n , k-1);
}

int main() {

        int n,k;
        cin >> n >> k;

        cout << seq(n,k);
}
