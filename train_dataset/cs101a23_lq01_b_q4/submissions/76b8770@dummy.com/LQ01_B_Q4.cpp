#include<simplecpp>
main_program{ float x,inpnum;
	       cin>>inpnum;
	       x=inpnum;
	       repeat(1000){

		    x= ( x+ inpnum/x)/2;
	       }
	     
		cout<<fixed;
		cout.precision(3);
		cout<<x;
}
