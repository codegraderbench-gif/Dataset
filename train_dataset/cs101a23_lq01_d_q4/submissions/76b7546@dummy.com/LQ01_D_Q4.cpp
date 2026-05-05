#include<simplecpp>
float my_fmod(float x,float y,int t,float &a)
{
	t=x/y;
	a=x-(t*y);
	return a;
}
main_program{
	cout<<fixed;
	cout.precision(3);
	float x1,y1,a1;
	int t1;
	cin>>x1>>y1;
	cout<<my_fmod(x1,y1,t1,a1)<<endl;
}
