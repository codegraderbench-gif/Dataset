#include<simplecpp>
main_program{
	long double n;
	cin>>n;
	int r;
       cin>>r;
       long double fac=1;
       
       for(int i=r;i>0;i--){
	       fac=fac*n/i;
	       

	       n--;
	       
       }
       cout<<fac;
}


       
