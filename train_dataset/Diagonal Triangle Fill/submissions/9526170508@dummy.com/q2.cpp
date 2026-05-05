#include<simplecpp>

main_program {
        int n, k = 1, p = 1, q = 2, m = 1;
        cin >> n;
        while (n > 0) {
                repeat(n) {
                        if (k < 10) {cout << "0" << k << " ";}
                        else {cout << k << " ";}
                        k = k + p;
                        p++;
                }
                m = m + q;
                k = m;
                cout << endl;
                n--;
                p = q;
                q++;
        }
}
