#include<simplecpp>
  float f(int x){
	 int i=0;
	 float z=0;
	 float y;
	 while(x>0){
		 y=x%10;
                 z=z+y*pow(2,i);
		 i++;
		 x=x/10;}
	  return z;}
 float g(int p){
            int l=0;
            float q;
            float r=0;
	    int z=p;
	    while(z>0){
		    z=z/10;
		    l--;}

		    
	    
            while(p>0){
                  q=p%10;
                  r=r+q*pow(2,l);
                  l++;
                  p=p/10;}
	     return r;}
                      		  
	 main_program{
		 int x, p;
		 cin>>x>>p;

cout << fixed; // uses fixed floating point representation
cout.precision(2); // print two digits after the decimal point
	 cout<<f(x)+ g(p);}

		 
