#include <simplecpp>
 main_program{
	 double x, input;
         cin>>input;
	 x=input;
	 repeat(1000){
		x=(x+(input/x))/2;
	 }
	 cout<<fixed;
	 cout.precision(3);
	 cout<<x;
 }
