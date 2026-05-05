#include<simplecpp>
main_program{
	float x=0;
	cin>> x;
	float y=1;
	while(abs(2-(y*y))>=0.0001)
	{
		y=0.5 *(y+ x/y);
	}
	cout<<fixed;
	cout.precision(3);
	cout <<y;


}
