#include <simplecpp>
#include <iomanip>
float factorial(const int& n){
    int k=1;
    for(int i=1;i<=n;i++){
        k=k*i;
    }
    return k;
}
main_program{
    int n;
    cin>>n;
    float k;
    k=0;
    for(int i=1;i<=n;i++){
        float m=factorial(i);
        m=1/m;
        k=k+((m)*pow(-1,i-1));
    }
    std::cout<<std::setprecision(6)<<std::fixed<<k;
}