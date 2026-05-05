#include<simplecpp>
main_program{
	double x,x1,x2;
	cin>>x1>>x2;
	bool a=((pow(x1,3)-6*pow(x1,2)+11*x1-6)>0);
	while ((abs(x1-x2)>0.0001)){
		x=(x1+x2)/2;
		bool b=((pow(x,3)-6*pow(x,2)+11*x-6)>0);
		if (a==b) x1=x;
		else x2=x;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x;
}
