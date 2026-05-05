#include <simplecpp>
#include <iomanip>

int main () {
    int N;
    cin >> N;
    float ans=0.0;
    for (int fac=1, mult = 1, it=1; it<=N; ++it, mult *= -1) {
        fac *= it; 
        ans = ans + mult*(1.0/(fac));
    }
    std::cout << std::setprecision(6) << std::fixed << ans;
}