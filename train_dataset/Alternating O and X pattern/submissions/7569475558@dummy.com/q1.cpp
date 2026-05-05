#include <iostream>
using namespace std;

int main () {
    int n;
    cin >> n;
    bool b ;
    char ch1 = 'O';
    char ch2 = 'X';
    for (int i = 0; i < n; i++) {
        b = 1;
        for (int m = 0; m < i ; m++) {
            cout << " ";
        }
        for ( int m = n; m > i; m-- ){
            if ( b == 0){
                cout << ch2;
                b = 1;
                continue;
            }
            if ( b == 1) {
                cout << ch1;
                b = 0;
                continue;
            }
        }
        cout << endl;
    }
}