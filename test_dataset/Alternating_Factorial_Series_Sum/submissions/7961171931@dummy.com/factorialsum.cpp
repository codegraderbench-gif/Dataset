#include <simplecpp>
#include <cmath>
#include <iomanip>

int fact(int n);

main_program{
    int n;
    cin>>n;
    double sum=0.0;
    for(int i=1;i<=n;i++)
    {
        sum+=(pow(-1,(i-1))/fact(i));
    }
    cout<<fixed<<setprecision(6)<<sum<<endl;
}

int fact(int n){
    int prod=1;
    for(int i=1;i<=n;i++)
    {
        prod*=i;
    }
    return prod;
}