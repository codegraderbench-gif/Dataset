#include<simplecpp>
main_program{
	float x;
	float y;
	int t;
	float my_fmod;
	cin>>x>>y;
	cout<<fixed;
	cout.precision(3);//print three digits after the decimal point
	t=(x/y);
	my_fmod=(x-(t*y));
	cout<<my_fmod<<endl;
}

