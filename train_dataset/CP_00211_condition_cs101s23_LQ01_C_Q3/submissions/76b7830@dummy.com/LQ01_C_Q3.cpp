#include <iostream>
using namespace std;
int main() {
    int n;
    float m;
    cin >> n;
    m = n;
    if ((n < 0) && (n % 2 == 0)) {
        cout << m/2 << endl;
    }
    else if ((n < 0) && (n % 2 != 0)) {
        cout << n * n << endl;
    }
    else if ((n > 0) && (n % 2 == 0)) {
        cout << m/3 << endl;
    }
    else if ((n > 0) && (n % 2 != 0)) {
        cout << n * n * n << endl;
    }
    else if (n == 0) {
        cout << "00" << endl;
    }
    return 0;
}