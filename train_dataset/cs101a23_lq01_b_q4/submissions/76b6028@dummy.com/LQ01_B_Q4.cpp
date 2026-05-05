#include<simplecpp>
main_program{
	float a;
	cin>>a;
	float x=a;
	repeat(10000){
		x=((x+a/x)/2);
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
}
