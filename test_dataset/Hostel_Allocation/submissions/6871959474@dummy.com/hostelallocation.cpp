#include <simplecpp>
main_program {
    char a, b;
    int c;
    cin >> a >> b >> c;
    if (a=='F' && b=='B') cout << "H1";
    if (a=='F' && b=='M') cout << "H2";
    if (a=='M' && b=='B' && (c==1 || c==2)) cout << "H3";
    if (a=='M' && b=='B' && (c==3 || c==4)) cout << "H4";
    if (a=='M' && b=='M') cout << "H5";
}