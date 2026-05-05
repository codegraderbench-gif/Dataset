#include<simplecpp>
main_program{
	double y;
	cin>>y;
	double e=0.0000001;
	double x=1.0;
	while(abs(sin(x)-y)>e){
		x=x-tan(x)+y/cos(x);
	}
	cout<<fixed;
	cout.precision(3);
	cout<<abs(x)<<endl;
	
}

