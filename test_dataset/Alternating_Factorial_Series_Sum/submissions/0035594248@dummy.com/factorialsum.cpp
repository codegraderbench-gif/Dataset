#include<simplecpp>
#include<iomanip>
using namespace std;
double factorial(double n){
    double f=1;
    for(int i=1;i<=n;i++){
        f=f*i;
    }
    return f;
}
main_program{
    double n;
    cin>>n;
    double ans=0;
    for(int i=1;i<=n;i++){
        ans=ans+(pow(-1,i-1)/factorial(i));
    }
    std::cout<<std::setprecision(6)<<std::fixed<<ans;
}