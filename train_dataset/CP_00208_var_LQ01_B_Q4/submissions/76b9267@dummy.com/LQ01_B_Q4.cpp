#include<simplecpp>
main_program{long  double a,b,n,r,c,d,e;
	
	a=1;
	     cin>>n>>r;
	     b=n-r;
	     c=n;
	     repeat(b-1){c=c-1;
			n=n*c;}
	     e=b;
	while(a<b){e=e*a;
	   	a=a+1;}
	d=n/e;
	cout<<d;

	     
	    


}
