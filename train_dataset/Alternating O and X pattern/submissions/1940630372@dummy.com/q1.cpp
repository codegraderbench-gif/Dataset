#include <simplecpp>

main_program {
        int n;
        cin >> n;
        char ch;
        int i = 0;
        repeat(n) {
                ch = 'O';
                repeat(i) {
                        cout << " " ;
                }
                repeat(n) {
                        cout << ch;
                        if (ch == 'O') ch = 'X';
                        else if (ch=='X') ch = 'O';
                }
                n --;
                i ++;
                cout << endl;
        }
}