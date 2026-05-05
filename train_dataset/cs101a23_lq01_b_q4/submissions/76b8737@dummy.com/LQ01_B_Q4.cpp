#include<simplecpp>
main_program{
	float x;
	cin>>x;
	float i=x;
	repeat(10000){
		i=(i+x/i)/2;

	}
	cout<<fixed;
	cout.precision(3);
	cout<<i<<endl;
}
