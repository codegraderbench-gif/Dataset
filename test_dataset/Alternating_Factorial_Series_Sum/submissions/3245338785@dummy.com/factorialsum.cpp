#include<simplecpp>
#include<iomanip>
int factorial(int n){
    int fac=1;
    for(int i=2;i<=n;i++){
        fac *= i;
    }
    return fac;
}
main_program{
    int n;
    cin>>n;
    if(n==1){
        float ans =1;
        std::cout<<std::setprecision(6)<<std::fixed<<ans;
    }
    else{
        float sum = 1;
    for(int i=2;i<=n;i++){
        float value = 1.0/(factorial(i));
        sum += (pow(-1,i))*(-value);
    }
    std::cout<<std::setprecision(6)<<std::fixed<<sum;
    }
    
}