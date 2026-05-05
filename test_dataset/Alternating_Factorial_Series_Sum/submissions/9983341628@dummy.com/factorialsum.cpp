#include<simplecpp>
#include<iomanip>

double fact(int n)
{
    int i;
    double factorial =1.0;
    for(i=1; i<=n; i++)
    {
        factorial *= i;
    }
    return factorial;
}
main_program
{
    int N;
    cin >> N;
    float ans=1.0;
    if(N>=1 && N<=15)
    {
    if(N==1)
        ans = 1;
    else
    {
    for(int i=2; i<=N; i++)
    {
        if(i%2 == 0)
        ans -= (1.0/fact(i));
        else if(i%2 != 0)
        ans += (1.0/fact(i));
    }
    }
    std::cout << std::setprecision(6) << std::fixed << ans;
    }
}