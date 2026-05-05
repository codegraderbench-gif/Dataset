#include <simplecpp>

main_program{
    char p1, p2;
    cin >> p1 >> p2;

    if (p1 == 'r'){
        if (p2 == 's') cout << 1 << endl;
        else if (p2 == 'p') cout << 2 << endl;
        else cout << 'T' << endl;
    }
    else if (p1 == 's'){
        if (p2 == 's') cout << 'T' << endl;
        else if (p2 == 'p') cout << 1 << endl;
        else cout << 2 << endl;
    }
    else{
        if (p2 == 's') cout << 2 << endl;
        else if (p2 == 'p') cout << 'T' << endl;
        else cout << 1 << endl;
    }
}