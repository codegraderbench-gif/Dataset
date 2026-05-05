#include<simplecpp>
main_program
{
	float input_number,x=1;cin>>input_number;
       	repeat(1000)
	{
		x=(x+input_number/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
