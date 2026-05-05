#include <simplecpp>
main_program{
     cout << " Give 6 inputs as either 0 or 1. Three in one row and three in other row, with space in between them";
     int a, b, c, d, e, f;
     cout << a << " " << b << " " << c << endl;
     cout << d << " " << e << " " << f << endl;
    
     cin >> a, b, c, d, e, f;

     if( a == 0 || d == 0 ) {
        cout << "not compatible";
     }
    else if( b == 0 && e == 0 ) {
        cout << "not compatible";
     }
    else if( c == 0 && d == 0 ) {
        cout << "not compatible";
     }
    else{ cout << "compatible";
    }
}