#include <simplecpp>
#include <iomanip>
main_program{
    int n;
    cin >> n;
    double sum = 0;

    for (int i = 1; i <= n; i++){
        
        int fact = 1;
        for (int x = 1; x <= i; x++){ fact = fact*x;}
        if (i %2 == 0){
            sum -= 1.0/fact;
        }
        else {
            sum += 1.0/fact;
        }
    }
    std::cout << std::setprecision(6) << std::fixed << sum;
}