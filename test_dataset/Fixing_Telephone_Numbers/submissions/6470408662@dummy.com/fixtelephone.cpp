#include <simplecpp>

main_program {
    int m, n;
    cin >> m >> n;

    int sum = (m+n);

    int temp = sum/1000;

    if (temp == 1 || temp == 3 || temp == 4) {
        cout << "2159";
        cout << sum << endl;
    }
    else if (temp == 5 || temp == 7 || temp == 8) {
        cout << "2576";
        cout << sum << endl;
    }
    else {
        cout << "invalid" << endl;
    }
}
