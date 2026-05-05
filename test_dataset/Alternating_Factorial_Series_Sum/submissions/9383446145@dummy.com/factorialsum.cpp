#include<simplecpp>
#include<iomanip>
int main()
{
    int n, factorial=1;
    float ans=0;
    cin>>n;
    for (int i=1;i<=n;i++)
    {
        factorial*=i;
        ans=ans+pow(-1,i+1)/factorial;
    }
   std:: cout<< std::setprecision(6)<<std::fixed<<ans; 
}