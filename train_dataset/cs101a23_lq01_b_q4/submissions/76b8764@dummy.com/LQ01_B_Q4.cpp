#include<simplecpp>
main_program{
	float x, a, result;
	cin>>x;
	a=x;
	result=(a+(x/a))/2;
	while((result*result)-0.0001>x){
		a=a-0.0001;
		result=(a+(x/a))/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<result;
}


