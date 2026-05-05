#include <simplecpp>
#include <iomanip>

float factorial(int n) {
    int f = 1;
    for (int i = 1; i <= n; ++i) {
            f = f*i;
    }
    return f;
}

float recip(int n) {
    float r = 1/(factorial(n));
    return r;
}

main_program {
    int n;
    cin >> n;
    float ans = 0;
    for (int i = 1; i <= n; ++i) {
        if (i%2 == 0) {
            ans = ans - recip(i);
        }
        else {
            ans = ans + recip(i);
        }
    }
    std::cout << std::setprecision(6) << std::fixed << ans;
}