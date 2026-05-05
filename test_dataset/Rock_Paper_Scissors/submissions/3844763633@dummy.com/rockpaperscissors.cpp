#include <simplecpp>

main_program{
    char a, b;
    cin >> a >> b;

    if(a == b){
        cout << 'T';
    } else if(a == 'r'){
        if(b == 's'){
            cout << 1;
        } else if(b == 'p'){
            cout << 2;
        }
    } else if(a == 's') {
        if(b == 'r'){
            cout << 2;
        } else if (b == 'p'){
            cout << 1;
        }
    } else if(a == 'p'){
        if (b == 's'){
            cout << 2;
        } else if (b == 'r') {
            cout << 1;
        }
    }
}