#include <simplecpp>
#include <iomanip>
main_program {
    int N;
    cin>>N;
    int term=1;
    float series= 0;
    while(term<=N){
    int a=1,x=1;
    while(a<=term)
    {x=x*a;a++;};
    series=series + (pow(-1,(term+1)))/x;term++;}
    std::cout<<std::setprecision(6)<<std::fixed<<series;
}