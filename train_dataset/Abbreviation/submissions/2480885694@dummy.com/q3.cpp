#include <simplecpp>
main_program {
    char abb;
    char full;
    char c;
    char d;
    cin>> noskipws;
    cin >> abb;
    char c = abb;
    cin>> noskipws;
    cin >> full;
    char d= full;
    for(cin >> c; c!='\'n; cin >> c) {
        if(c==d) {
            cout<< "yes";
        } else {
            cout << "no";
        }
    }

    }
