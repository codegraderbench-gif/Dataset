#include<simplecpp>
main_program{double x1,x2,xm; cin>>x1>>x2;
              if(-100<=x1 &&  x2<=100)
	     {while(x1 <  x2) { xm = (x1+x2)/2;
		               if ((x1>=0 && xm>=0) || (x1<=0 && xm<=0)){x1 = xm;}
		               else x2 = xm;}}cout<<x1;}
	       	     
