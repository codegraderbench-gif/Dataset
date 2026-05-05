#include <simplecpp>
main_program {
    int a, b, c, d, e, f;
    cin >> a >> b >> c >> d >> e >> f;
    int newcode, debug, optim;
    if( a == 1 && d == 1 ) {
        newcode = 1;
    } else {
        newcode = 0;
    }
    if ( b == 1 || e == 1 ) {
        debug = 1;
    } else {
        debug = 0;
    }
    if ( c == 1 || f == 1 ) {
        optim = 1;
    } else {
        optim = 0;
    }
    if ( newcode == 1 && debug == 1 && optim == 1) {
        cout << "compatible";
    } else {
        cout << "not compatible";
    }
}