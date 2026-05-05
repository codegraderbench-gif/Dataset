#include <iomanip>
#include <simplecpp>
main_program{
    float N;
    cin >> N;
    float ans=0;
    float fac=1.0;
    for (int i=1; i<=N; i++) {
        for(int j=1; j<=i; j++) {
        fac*=j;
    }
    if(i%2==1)
    ans=ans+1/(fac);
    else
    ans=ans-1/(fac);
    fac=1;
    }
    std::cout << std::setprecision(6)<<std::fixed << ans;
}