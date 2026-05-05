#include <iostream>
#include <cmath>
using namespace std;

// 5 decimal places needed

int main() {
    double S; cin >> S;
    double x0 = 50.00;
    double err; cin >> err;

    while (abs(x0 - (x0 + S/x0)/2) > err) {
        x0 = (x0 + S/x0)/2;
    }

    cout << fixed;
    cout.precision(5);

    cout << x0;
}