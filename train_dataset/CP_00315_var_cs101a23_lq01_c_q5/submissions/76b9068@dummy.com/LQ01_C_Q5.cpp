#include<simplecpp>
main_program 
{
	float y;
	cin>>y;
	float x =1;
	if((y>=0&&y<=1)){
	while(abs(sin(x)-y)>0.00000000000001)
	{
		x = x - (sin(x)-y)/cos(x);
	}
	if(x>=0&&x<=PI/2)
	{
        cout<<fixed;
	cout.precision(3);
	cout<<x;
	}
}
}
