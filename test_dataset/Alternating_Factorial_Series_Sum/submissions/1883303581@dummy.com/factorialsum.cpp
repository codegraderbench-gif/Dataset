#include<simplecpp>
#include<iomanip>
int fac(int n){
    int fact=1;
    for( ;n>0;n--){
        fact=fact*n;
    }
    return fact;
}
main_program{
    unsigned int N;
    cin>>N;
    double ans=1;
    for(int i=2;i<=N;i++){
        ans=ans-pow(-1,i)*(1.0/fac(i));
    }
    std::cout<<std::setprecision(6)<<std::fixed<<ans;
}
