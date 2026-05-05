#include<simplecpp>
main_program
{
  int start, end;
  cin>>start>>end;
  int a,b,c;
  
  for(int i=start+1; i<end; i++)
  { 
    a=start;
    b=i;
    
        
    if(sqrt(a*a+b*b)>start && sqrt(a*a+b*b)<end)
    { c=sqrt(a*a+b*b);
    cout<<a<<" "<<b<<" "<<c<<"\n";}
  }

}