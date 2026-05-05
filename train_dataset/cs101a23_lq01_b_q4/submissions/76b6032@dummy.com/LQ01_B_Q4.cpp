#include<simplecpp>
main_program{
	double x,ans=2;
	cin>>x;
	
	double n=1,m=1;
	double p = 1/(2.0*n-1);
	double e = 1/(2.0*m);
	
	while( ans*ans-x>0.001 || ans*ans -x<-0.001)
	{ 
		while (ans*ans>x){ ans=ans-e;m++;}
		while (ans*ans<x){ ans=ans+p;n++;}
		
		}		
	  cout<<ans;
		}
		
		
	
