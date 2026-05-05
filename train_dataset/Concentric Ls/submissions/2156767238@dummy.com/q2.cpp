#include <simplecpp>

void letter(int x, int y) {
    if (y%2 == 0) {
        if (x <= y || x%2 == 0) {
            cout<<"x";
        } else {
            cout << "o";
        }
    } else {
        if (x > y && x%2 == 0) {
            cout << "x";
        } else {
            cout << "o";
        }
    }
}

main_program {
    int n;
    cin >> n;
    for (int i = 1; i <=n; i++){
        for (int j =1; j <= n; j++) {
            letter(i, j);
        }
        cout <<endl;
    }
}