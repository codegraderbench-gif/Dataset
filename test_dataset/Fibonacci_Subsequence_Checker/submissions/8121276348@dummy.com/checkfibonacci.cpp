#include<simplecpp>

bool fib(int n) {
        int a = (-1);
        int b = 1;
        int k = n;
        while (k >= -1) {
                int tmp = b;
                b = a + b;
                a = tmp;
                if ( b == n ) {
                        return true;
                }
                k--;
        }
        return false;
}

main_program {
        int M;
        cin >> M;
        int x = 0;
        int count =0;
        int k = M;
        int a = 0;
        while (M > 0) {
                int n;
                cin >> n;
                if (fib (n) == true) {
                        count++;
                        if (n <= x && n > 1) {
                                break;
                        }
                        if (n == 1) {
                                a++;
                        if (a == 3) break;
                        }
                        x = n;
                }
                M--;
        }
        if (x = 1 && a == 3) cout << "false";
        else if (count == k) cout << "true" << endl;
        else cout << "false" << endl;
}
