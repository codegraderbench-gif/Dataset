#include <iostream>
using std::cin; using std::cout;

int main() {
    int n, pos = 0, neg = 0;
    bool valid = true;
    cin >> n;
    for (int i = 0; i < n; i++) {
        char c;
        cin >> c;
        if (i == 0 && c == ')') {
            neg++;
            valid = false;
            continue;
        }
        if (c == '(') pos++;
        else if (c == ')') neg++;
    }
    if (pos == neg && valid) cout << "VALID " << pos-neg;
    else cout << "INVALID " << pos-neg;  
}