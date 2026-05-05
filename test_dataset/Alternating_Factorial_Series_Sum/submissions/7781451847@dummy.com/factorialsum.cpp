#include <simplecpp>
#include <iomanip>

int fac(int x){
    int res=1;
    for(int i=1; i<=x; i++){
        res = res*i;
    }
    return res;
}

main_program{
    int n;
    float res=0;
    
    cin >> n;

    for(int i=1; i<=n; i++){
        res = res + (pow(-1, i+1)*(1.0/fac(i)));
    }

    std::cout << std::setprecision(6) << std::fixed << res;
}