#include<simplecpp>
main_program{
	double y;
	cin>>y;
	double x=y,a=y,i=1;
	repeat(100000000){
		a=a*pow(y,2)*(2*i-1)*(2*i-1)/((2*i+1)*2*i);
		x=x+a;
		i=i+1;
	}


	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
}

