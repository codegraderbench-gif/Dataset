#include <simplecpp>

int checkwin(char x, char y){
    if (x == y) return 3;
    if (x == 'p' && y == 'r'){
        return 1;
    }
    else if (x == 'p' && y == 's'){
        return 2;
    }
    else if (x == 'r' && y == 'p'){
        return 2;
    }
    else if (x == 'r' && y == 's'){
        return 1;
    }
    else if (x == 's' && y == 'p'){
        return 1;
    }
    else if (x == 's' && y == 'r'){
        return 2;
    }
}
main_program{
    char p1,p2;
    cin >> p1 >> p2;
    int win = checkwin(p1,p2);
    if (win == 1) cout << '1';
    else if (win == 2) cout << '2';
    else cout << 'T';
    
}