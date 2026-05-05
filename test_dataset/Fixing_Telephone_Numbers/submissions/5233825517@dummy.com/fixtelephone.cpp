#include<simplecpp>

main_program
{
  int a,b,s,c;
  
  cin>>a>>b;
  c=a+b;
  s=c/1000;
  
  if(s==1 || s==3 || s==4)
  {
    cout<<"2159"<<c;
  }
  else if(s==5 || s==7 ||s==8)
  {
    cout<<"2576"<<c;
  }
  else if(s==0 || s==2 || s==6 ||s==9)
  {
    cout<<"INVALID";
  }
}