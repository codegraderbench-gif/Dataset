#include <simplecpp>
#include <iomanip>

main_program {
    int n;
    cin>>n;
    double fact = 1;
    double result = 1;

    for (int i = 2; i<=n; i++) {
        fact*=i;
        double reciprocal = (1/fact);

        if (i%2==0) {
            result-=reciprocal;
        } else {
            result+=reciprocal;
        } 
        
    }
    std::cout<<std::setprecision(6)<<std::fixed<<result<<endl;
    
}