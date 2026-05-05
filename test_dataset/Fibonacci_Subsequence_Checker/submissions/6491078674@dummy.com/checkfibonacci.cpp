#include <simplecpp>
main_program {
    int M, a, b;
    cin >> M;
    cin >> a;
    cin >> b;
    
    for (int c, k = 1; k < M - 1; ++k  ) {
        cin >> c;
        if (a + b == c) {if (k == M - 2) {cout << "true"; continue;}}
        if (a + b == c) { a = b; b = c; continue;}
        if (a + b != c) {cout << "false"; break; }
        }
    if (M == 2) {cout << "false";}

}