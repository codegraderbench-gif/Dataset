#include <simplecpp>
  main_program {
    char g, p;
    int y;
    cin >> g >> p >> y;
    if(g == 'F') {
        if(p == 'B') cout << "H1";
        else if(p == 'M') cout << "H2";
    }
    if(g == 'M') {
        if(p == 'B') {
            if(y<=2) cout << "H3";
            else cout << "H4";
        }
        else cout << "H5";
    }
  }