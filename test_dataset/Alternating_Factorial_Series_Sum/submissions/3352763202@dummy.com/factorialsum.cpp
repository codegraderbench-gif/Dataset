#include<simplecpp>
#include<iomanip>
main_program
{
    int N;
    cin>>N;
    int fact=1;
    float c;
    if(N>=1&&N<=15)
    {
    for(int n=1;n<=N;n++)
    {
    for(int i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    c=c+(pow(-1,(n+1)))*(pow(fact,-1));
    }
std::cout<<std::setprecision(6)<<std::fixed<<c;
}
}