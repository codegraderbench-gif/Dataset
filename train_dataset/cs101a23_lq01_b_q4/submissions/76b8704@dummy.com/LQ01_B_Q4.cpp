#include <simplecpp>
main_program
{
	float a;
	cin>>a;
	float xn=a; //initial approximation
	float epsilon=0.001;

	while (abs(a-xn*xn)>epsilon)
	{
		xn=(xn+(a/xn))/2;
	
	}
	cout<<fixed;
	cout.precision(3);
	cout<<xn;
}
