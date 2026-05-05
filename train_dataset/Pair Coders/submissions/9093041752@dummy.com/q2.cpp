#include <simplecpp>

main_program {
    bool a,b,c,d,e,f ;
    cin >> a >> b >> c >> d >> e >> f ;
    if ( (a&&d) && (b||e) && (c||f)) cout << "compatible";
    else cout << "not compatible";
}