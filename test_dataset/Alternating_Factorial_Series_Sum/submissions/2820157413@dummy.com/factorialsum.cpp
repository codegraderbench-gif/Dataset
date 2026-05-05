#include<simplecpp>
#include<iomanip>
main_program
{
    int N;
    cin>>N;

    for(int i=1; i<=N; i++)
    {
      double b=1;  
      double a=0;      
        for(int k=1;k<=i; k++)
        {
            b=b*k; 
            a= a+(pow(-1,k-1))/b;
        }
        
        if(i==N)
        {
          std::cout<< std::setprecision(6) <<std::fixed<<a;
        }
    }
}