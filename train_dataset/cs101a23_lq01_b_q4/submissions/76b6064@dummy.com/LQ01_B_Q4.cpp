#include<simplecpp>
main_program{
	float y;
	cin>>y;
	float x=1;
	repeat(100){
		x=(x+y/x)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;
}
