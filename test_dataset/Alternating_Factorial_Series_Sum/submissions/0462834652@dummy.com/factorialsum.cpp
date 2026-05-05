#include <simplecpp>
#include <iomanip>

main_program {
    int n , d;
    float term;
    float ans;
    term =1;
    ans = 1;
    cin >> n;
    for (d=1; n>d ; d++){
        term *= (float(-1)/float(d+1));
        ans += term;
    }
    std::cout<<std::setprecision(6)<<std::fixed<<ans;
}