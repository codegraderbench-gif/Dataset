#include<simplecpp>
float myfmod(float x,float y)
{ if((x-y)>0)
   {
      x=x-y;
      myfmod(x,y) ;  }
  else {return x;}
}
main_program
{ float n1,n2;
	cin>>n1>>n2;
cout<<fixed;
cout.precision(3);
cout<<myfmod(n1,n2);}





