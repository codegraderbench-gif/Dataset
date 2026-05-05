#include <simplecpp>
main_program{
        char a, b;
        cin>> a >> b;
        if ( a==b ) cout << "T";
        else if ((a=='r' && b=='s') || (a=='s' && b=='r')) {
            if (a=='r') cout << "1"; else cout << "2"; }
        else if ((a=='s' && b=='p') || (a=='p' && b=='s')) {
             if (a=='s') cout << "1"; else cout << "2"; }
        else if ((a=='p' && b=='r') || (a=='r' && b=='p')) {
            if (a=='p') cout << "1"; else cout << "2"; } 
}
                      