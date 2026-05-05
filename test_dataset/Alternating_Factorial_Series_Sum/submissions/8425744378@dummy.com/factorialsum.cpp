#include<simplecpp>
#include<iomanip>

float factorial(int a)
{
    float f=1;
  for(int j=1;j<=a;j++)
  {
    f=f/j;
  }
 return f;
}

main_program
{
    int N;
    cin>>N;
    float ans=0;
    for(int i=1;i<=N;i++)
    {   
     
        if(i%2==1)
        {
        ans=ans+factorial(i);
        }
        else
        {
            ans=ans-factorial(i);
        }
    }
    std::cout << std::setprecision(6) << std::fixed << ans;
}