#include<simplecpp>
#include<iomanip>

float factorial(int n)
{   
    float fact=1;
    for(int i=1; i<=n; i++)
    {
        fact*=i;
    }
    return fact;
}

main_program
{
    int n; cin>>n;

    float sum=0;

    for(int i=1; i<=n; i++)
    {
        if((i+1)%2==0)
        {
            sum += (1/factorial(i));
        }

        else
        {
            sum -= (1/factorial(i));
        }
    }
    std::cout<<std::setprecision(6)<<std::fixed<<sum;
}