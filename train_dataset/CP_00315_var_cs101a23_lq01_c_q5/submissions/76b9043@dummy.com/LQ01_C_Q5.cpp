#include<simplecpp>
main_program{
	long double y;
	long double x=0;
	cin>>y;
	float dx = 0.00001;
	float i = 0;
	while (i <=y)
	{
		x = x + 0.00001/pow(1-i*i,0.5);
		i = i + dx;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
