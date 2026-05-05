#include<simplecpp>
#include<iomanip>
main_program
{
    int n,i,j;
    float t,fact,ans;
    cin>>n;
    for(i=1,ans=0.0; i<=n; i++)
    {
        fact =1;
        for(j=i; j>=1; j--)
        {
            fact*=j;
        }
        t=1/fact;
        ans= ans + pow(-1,i+1)*t;
    }
    std::cout<<std::setprecision(6)<<std::fixed<<ans;
}