#include <simplecpp>
main_program{
	float input_number;
	cin>>input_number;
	double x1,x0=1.00;
	int i;
        for(i=0;i<=20;i++)
	{
		x1=(x0+input_number/x0)/2.0;
		x0=x1;
	}
	cout<<endl;
	cout<<fixed;
	cout.precision(3);
	cout<<x1;
}
