#include<simplecpp>
main_program{
	double y,x=0;
	cin>>y;
	if(y<=1 && y>=0)    {for(int i=0;i<100;i++){
				x=x-((sin(x)-y)/cos(x));}
	cout<<fixed;
	cout.precision(3);
	cout<<x<<endl;}
}

