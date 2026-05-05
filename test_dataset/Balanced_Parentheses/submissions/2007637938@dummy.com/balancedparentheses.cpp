#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    int openCount=0, closeCount=0, i=0;
    string res = "VALID";

    while (true) {
        char c; cin>>c;

        if (closeCount > openCount) res = "INVALID";

        if (c == '(') openCount++;
        else if (c == ')') closeCount++;
        
        i++;
        if (i==n) break;
    }

    if (openCount != closeCount) res = "INVALID";

    cout << res << " " << (openCount-closeCount) << endl;
}