#include <simplecpp>

main_program{
    char g,p;
    int y;
    cin >> g;
    cin >> p;
    cin >> y;
    if(g=='F'){
        if(p == 'B') cout << "H1";
        else cout << "H2";
    }
    else{
        if(p == 'B'){
            if(y == 1 || y == 2) cout << "H3";
            else cout << "H4";
        }
        else cout << "H5";
    }
}