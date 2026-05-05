#include<simplecpp>
double my_fmod(double x,double y)
{
	while (x>=y)
	{
		x=x-y;
	}

cout<<fixed;
cout.precision(3);

return x;}
main_program{
	double x,y;
	cin>>x>>y;
	
cout<<my_fmod(x,y);

}

