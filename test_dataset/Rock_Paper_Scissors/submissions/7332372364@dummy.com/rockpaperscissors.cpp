#include <simplecpp>

main_program {
    char a, b;
    cin >> a >> b;

    if (a == b) {
        cout << 'T' << endl;
    }
        
    else {
        if ((a == 'r' && b == 's') || (a == 's' && b == 'p') || (a == 'p' && b == 'r')) {
            cout << '1' << endl;
        }
        else {
            cout << '2' << endl;
        }
    }

}