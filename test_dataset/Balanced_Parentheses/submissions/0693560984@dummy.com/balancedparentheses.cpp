#include <simplecpp>
main_program {
    bool valid = true;
    int n; cin >> n;
    int N = 0, openbracket = 0, closebracket = 0;
    repeat(n) {
        char character; cin >> character;
        if (character == '(') {
            openbracket++;
            N++;
        }
        else if (character == ')') {
            closebracket++;
            N--;
            if (closebracket > openbracket) {
                valid = false;
            }
        }
    }
    if (N != 0) {
        valid = false;
    }
    if (valid) {
        cout << "VALID " << N; 
    }
    if (!valid) {
        cout << "INVALID " << N;
    }
}