#include<simplecpp>
main_program
{
	double y; cin>>y;
	
	double x = PI/4.0;
	while(abs((sin(x) - y)/cos(x))>=0.0001)
	{

		x = x - ((sin(x) - y)/cos(x));
	}
	cout << fixed; // uses fixed floating point representation
	cout.precision(3);
	cout<<x;
	

}
