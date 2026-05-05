#include<simplecpp>


   double my_fmod(double m, double n)
{ 
   double x,y;
  x=m;
   y=n;
	if(m>n)
	{ while(x>=0)
		{ x= x-y;
		}
		x=x+y;
		return x;
	}
		else 
		{ while(y>=0)
			{	y= y-x;

			}	y=y+x;
			return y;	
			}
}
main_program{ 
double a,b,  ans=0;
cin>>a>>b;

ans=my_fmod(a,b);
cout<<fixed;
cout.precision(3);

cout<<ans;
}






