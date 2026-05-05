#include<simplecpp>
#include<iomanip>
int factorial(int n){
    int k=1;
    int i=1;
    for(;i<=n;i++){
        k = k*i;
    }
    return k;
}
main_program{
    int n;
    double k=0;
    cin>>n;
    for (int i=1 ;i<=n;i++){
        int x;
        x = factorial(i);
        k = k +pow(x,-1)*pow(-1,i+1);
    }
    std::cout<<std::setprecision(6)<<std::fixed<<k;
}