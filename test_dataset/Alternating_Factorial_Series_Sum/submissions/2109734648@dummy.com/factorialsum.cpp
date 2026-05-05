#include<simplecpp>
#include <iomanip>
float fact(int a){
    float fact=1;
    for(float i=1; i<=a;i++)
    {fact = fact*i;}
    return fact;
}
main_program{
    float n;
    cin>>n;
    float sum=0;
    for(float i=1; i<=n; i++)
    {sum=sum+(pow(-1,i-1)*(1/fact(i)));}
    std::cout<<std::setprecision(6)<<std::fixed<<sum;
}