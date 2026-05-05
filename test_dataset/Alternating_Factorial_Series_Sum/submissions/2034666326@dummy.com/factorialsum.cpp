#include<simplecpp>
#include<iomanip>

main_program
{
    int N,h;
    float l,m;
    h=2;
    float temp=1;
    cin>>N;
    for(float i=0;i<N;i=i+1)
    {
       temp=1;
       for (float j=N;j>=h;j=j-1)
       {
         temp=temp*j;
       } 
      h=h+1;
     l=l+ (pow(-1.0,i)*temp);
    } 
    float fact;
    fact=1;
    for (float k=1;k<=N;k=k+1)
    {
        
        fact=fact*k;
    }

    std::cout<<std::setprecision(6)<<std::fixed<<float(l/fact);


 
}
