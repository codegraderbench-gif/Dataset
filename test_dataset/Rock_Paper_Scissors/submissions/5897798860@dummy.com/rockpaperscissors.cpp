#include <simplecpp>
main_program {
    char k;
    char l;
    cin >> k >>l;
    if ( k== 'r' && l== 'p') { cout << "2";}
        else if ( k== 'r' && l== 's') { cout << "1";}
        else if (k== 'r' && l== 'r') { cout << "T";}
     else if ( k== 'p' && l== 'p') { cout << "T" ;}
        else if ( k== 'p' && l== 'r') { cout << "1";}
        else if ( k== 'p' && l== 's') { cout << "2";}
    else if ( k== 's' && l== 'p') { cout << "1";}
        else if (k== 's' && l== 'r') { cout << "2";}
        else if (k== 's' && l== 's') { cout << "T";}
}