#include<simplecpp>
main_program
{
    int n;
    float sum=0,factorial=1;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        factorial*=i;
        if(i%2!=0)
        {
            sum=sum+(1/factorial);
        }
        else
        {
            sum=sum-(1/factorial);
        }
    }
    cout<<sum;
}