#include<simplecpp>
#include<iomanip>

int factorial(int x)
{
    int fac=1;
    for(int y=1;y<=x;y++)
    {fac=fac*y;}
    return fac;
}

main_program
{
    
    int n;
    float sum;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        sum = sum + (pow(-1,i+1))*1.0/factorial(i);
    }
    std::cout <<std::setprecision(6)<<std::fixed<<sum;
    
}