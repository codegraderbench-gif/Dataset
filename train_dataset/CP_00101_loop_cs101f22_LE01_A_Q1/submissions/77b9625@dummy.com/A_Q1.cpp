#include<iostream>
#include<cmath>
using namespace std;
long long int fact(int z)
{unsigned long long int fac=1;
 for(int i=z;i>0;i--)
  {fac*=i; 
  } 
return fac;
}

int main()
{float a,x,f=0.0;
 int n;
 cin>>a>>x>>n;
  for(int i=0;i<=n;i++)
   {if(i<=30)
   {
    if(i%4==0)
     {  f+=(float)(pow(x-a,i)*sin(a)/fact(i));
     }
   else if(i%4==1)
     {  f+=(float)(pow(x-a,i)*cos(a)/fact(i));
     }
   else if(i%4==2)
     {  f-=(float)(pow(x-a,i)*sin(a)/fact(i));
     }
   else if(i%4==3)
     {  f-=(float)(pow(x-a,i)*cos(a)/fact(i));
     }
   cout<<f;
   }
  
  }
/*float re=abs((f-sin(a))/sin(a));
cout<<fixed;
cout.precision(6);
cout<<f<<" "<<re;*/
return 0;
} 


