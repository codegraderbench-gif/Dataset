#include <simplecpp>
#include <iomanip>

double factorial(int a){
    int x = 1;
    for(int i = 1; i <= a; i++){
        x *= i;
    }
    return x;
}

main_program {
    int n;
    cin >> n;

    double x = 1;
    if(n > 1){
        for(int i = 2; i <= n; i++){
            double f = 1 / factorial(i);
            if(i % 2 == 0){
                x -= f;
            } else {
                x += f;
            }
        }
    }
    cout << setprecision(6) << fixed << x;
}