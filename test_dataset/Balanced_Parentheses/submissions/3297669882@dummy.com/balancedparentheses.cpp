#include <iostream>
using namespace std;

// tried with (()((())()

int main() {
    int n = 0;
    cin >> n;

    int openCount = 0;
    int closeCount = 0;
    char c = 0;

    // q says to count all ( and ) even if invalid,
    // so store valid in a bool
    bool valid = true;

    // LOGIC:
    // every ) pairs with a pre-existing (
    // ie, at any stage, we can't have more ) than (
    // also at the end, we should have equal ( and )

    for(int i = 0; i < n; i++) {
        cin >> c;
        if(c == '(') { openCount++; }
        if(c == ')') { closeCount++; }

        if(valid && closeCount > openCount) {
            valid = false;
        }
    }

    // if still valid, check equal ( and )
    valid &= openCount == closeCount;

    const int N = openCount - closeCount;
    cout << (valid ? "" : "IN") << "VALID " << N;
}
