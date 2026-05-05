#include <iostream>
using namespace std;

// generate fibonacci sequence starting from a0, a1 upto target
// by stepping through the sequence
// if target is not in sequence return false (program exits)
// if it is, return true
bool genFib(int& a0, int& a1, int target) {
    static int tmp = a1;

    do {
        // step through the fib sequence
        tmp = a1;
        a1 += a0;
        a0 = tmp;
    } while(a0 < target);

    if (a0 == target) return true;

    return false;
}

int main() {
    int m, n;
    cin >> m;

    // base case
    int a0 = 0, a1 = 1;

    for(int i = 0; i < m; i++) {
        cin >> n;

        // handle case of n=0 seperately
        if (n == 0) continue;

        // generate fib sequence and print false and exit if n is not in it
        if (!genFib(a0, a1, n)) {
            cout << "false";
            return 0;
        }
    }

    cout << "true";
    return 0;
}