#include<simplecpp>
main_program{
	float n;
	cin>>n;
	float x =n;
	repeat(10){
	x = (x +n/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
}
