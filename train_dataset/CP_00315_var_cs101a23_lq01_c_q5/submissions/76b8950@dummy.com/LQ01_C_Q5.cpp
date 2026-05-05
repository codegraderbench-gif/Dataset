#include<simplecpp>
main_program{
	double y;
	cin>>y;

	


	double x1=0.0;
	double x2=90.0;

	while (abs(sine((x1+x2)/2)-y)>=0.000000001)
	{

	if(sine((x1+x2)/2)>=y)
	{
		x1=x1;
		x2=(x1+x2)/2;
	}

	else
	{
		x1=(x1+x2)/2;
		x2=x2;
	}
	}

	cout<<fixed;
	cout.precision(3);

	cout<<((x1+x2)/2)*PI/180.0;
}
