#include <simplecpp>

int main() {
    float xl = 0, xr = PI/2;
    float xm = (xl + xr)/2;
    float y;
    cin >> y;
    while((xr - xl) > 0.00001) {
        if ((sin(xm) - y) > 0) {
            xr = xm;
            xm = (xl + xr)/2;
        } else {
            xl = xm;
            xm = (xl + xr)/2;
        }
    }
    cout << fixed; // uses fixed floating point representation
    cout.precision(3); // print three digits after the decimal point
    cout << xm << endl;
}