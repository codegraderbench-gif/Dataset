#include <simplecpp>
main_program {
    char g, d;
    int y;
    cin >> g >> d >> y;
    if (g=='F') {
        if (d=='M') { cout << "H2"; }
        else if (d=='B') { cout << "H1"; }
    }
    if (g=='M') {
        if (d=='M') { cout << "H5"; }
        else if (d=='B') {
            if (y==1 || y==2) { cout << "H3"; }
            else if (y==3 || y==4) {cout << "H4"; }
        }
    }
}