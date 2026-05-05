#include<simplecpp>

double my_fmod(double a,double b){
	while(true)
	{
		if(a>=b)
		{
			a= a-b;
			continue;
		}
		else
		{
			break;
		}

	}
	return a;
}

main_program{
	double x,y;
	cin>>x>>y;
	cout << fixed;
	cout.precision(3);
	cout<<my_fmod(x,y);
}
