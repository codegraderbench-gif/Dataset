#include<simplecpp>
main_program
{
	 float input_number=0;
	 cin>>input_number;
	 float x= input_number;
	 repeat(100)
	 {
		 x=(x*x+input_number)/(2.0*x);
	 }
	 cout<<fixed;
	 cout.precision(3);
	 cout<<x;
}
