#include <simplecpp>
main_program{
unsigned int n,r,b,c,d;
        cin>>n>>r;
	 long double a;
	long double p;
	long double q;
        long double facn;
        long double facr;
          long double facnr;
  long double op;	  
	 if(n>=1&&r>=1&&r<=n){
	a=n;
	b=n-1;
	while(b>=1){
		a=a*b;
		b--;}
	facn = a; 
        p=r;
        c=r-1;
        while(c>=1){
                p=p*c;
                c--;}
        facr = p;
	q=n-r;
        d=n-r-1;
        while(d>=1){
                q=q*d;
                d--;}
        facnr =q; }
       op=facn/(facr*facnr);
       cout<<op;}

