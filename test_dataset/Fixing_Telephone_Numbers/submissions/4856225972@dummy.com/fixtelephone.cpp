#include<simplecpp>
main_program {
    int a, b, c, d;
    cin >> a >> b;
    c = a + b;
    d = c / 1000;
    if (d == 1 || d == 3 || d == 4) {
        cout << 21590000 + c;
    }
    else if (d == 5 || d == 7 || d == 8) {
        cout << 25760000 + c;
    }
    else if (d == 0 || d == 2 || d == 6 || d == 9) {
        cout << "invalid" << endl;
    }
}