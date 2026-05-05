#include <simplecpp>
main_program {
    int n;
    cin >> n;
    int i = 1;
    int numleftbrackets = 0, numrightbrackets = 0;
    char parentheses; bool valid;
    cin >> parentheses;
    i += 1;
    if (parentheses == ')') {
        valid = false;
        numrightbrackets += 1;
    } else if (parentheses == '(') {
        valid = true;
        numleftbrackets += 1;
    }
    while(i <= n) {
        char bracket;
        cin >> bracket;
        if (bracket == '(') {
            numleftbrackets += 1;
        } else if (bracket == ')') {
            numrightbrackets += 1;
        }
        i += 1;
    }
    if (valid == true) {
        if (numleftbrackets == numrightbrackets) {
            valid = true;
        } else {
            valid = false;
        }
    }
    int m;
    m = numleftbrackets - numrightbrackets;
    if (valid == true) {
        cout << "VALID " << 0;
    } else {
        cout << "INVALID " << m;
    }
}