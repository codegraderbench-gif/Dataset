#include <simplecpp>
main_program{
  int num,n;
  cin>>num;
  n=num;

  if(n>=-1000 && n<=1000){
  if(n>=-1000 && n<0 && n%2==0)
    {cout<<num/2;}
  elseif(n>=-1000 && n<0 && n%2!=0)
    {cout<<num*num;}
  elseif(n>0 && n<1000 && n%2==0)
    {cout<<num/3;}
  elseif(n>0 && n<1000 && n%2!=0)
    {cout<<num*num*num;}
  elseif(n==0)
    {cout<<"00";}	    
  }
   
  
}  
  
