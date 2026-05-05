#include<simplecpp>
main_program {
    int a, b, e;
    cin >> a >> b;
    int c = a + b;
    int d = c/1000;
    if (d == 1 || d == 3 || d == 4) {
        e = 21590000 + c;
        cout << e << endl;
    }
    if (d == 5 || d == 7 || d == 8) {
        e = 25760000 + c;
        cout << e << endl;
    }
    if (d == 0 || d == 2 || d == 6 || d == 9 ) {
        cout << "invalid" << endl;
    }
}