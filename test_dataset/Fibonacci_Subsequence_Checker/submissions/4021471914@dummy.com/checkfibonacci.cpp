#include <simplecpp>
int fibonacci(int n){
    int a = 0, b = 1, c;
    for (int i = 1; i < n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    if (n == 0) return 0;
    else if (n == 1) return 1;
    else return c;
}
main_program{
    int m, n, counter = 0;
    cin >> m;
    int j= 0;
    for (int i = 0; i < m; i++){
        cin >> n;
        for (; fibonacci(j) <= n; j++) {
            if (fibonacci(j) == n) {
                if (!((fibonacci(j) == 1) && (fibonacci(j-1) == 1))) counter++;
                else if (j==2) j--;
                break;
            }
        }
    }
    if (counter == m) cout << "true";
    else cout << "false"; 
}