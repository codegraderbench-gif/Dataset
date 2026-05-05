#include<simplecpp>
 
 float my_fmod(float x,float y)
{ 
 float rem;
 while(rem >= y)
 {  rem=x-y; 
    x=rem;
 }
 return rem;
}
 
main_program
{ float a,b,c;
  cin>>a>>b;
  cout<<fixed;
  cout.precision(3);
  c=my_fmod(a,b);
  cout<<c;
}
    	 
