#include<simplecpp>
main_program{
	int n;
	cin>>n;
	float x=n;
	while(x>=sqrt(n))
	{
		x= (x + n/x)/2;
	}
	cout << fixed;
	cout.precision(3);
	cout<<x;
}	
	
