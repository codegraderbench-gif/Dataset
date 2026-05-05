#include<simplecpp>
main_program{
	float a,b;
	cin>>a;
	b=a;
	while (a*a-b>=0.0001){
		a=(a+(b/a))/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<a;
}

