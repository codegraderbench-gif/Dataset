#include <simplecpp>
main_program {
    int n;
    cin >> n;
    if (n%2==1) {
    for (int i=1; i<=n; i++) {
        repeat(i-1) {
            cout << " ";
        }
        if (i%2==1) {
            repeat((n-i)/2) {
                cout << "O";
                cout << "X";
            }
            cout << "O" << endl;
        }
        if (i%2==0) {
            repeat((n-i)/2 + 1) {
                cout << "O";
                cout << "X";
            }
            cout << " " << endl;
        }
    }
}
    if (n%2==0) {
    for (int i=1; i<=n; i++) {
        repeat(i-1) {
            cout << " ";
        }
        if (i%2==0) {
            repeat((n-i)/2) {
                cout << "O";
                cout << "X";
            }
            cout << "O" << endl;
        }
        if (i%2==1) {
            repeat((n-i)/2 + 1) {
                cout << "O";
                cout << "X";
            }
            cout << " " << endl;
        }
    }
}
}