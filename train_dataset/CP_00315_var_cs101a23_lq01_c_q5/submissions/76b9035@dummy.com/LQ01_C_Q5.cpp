#include<simplecpp>

int main()
{ float x=1.0 , y ;
	cin>>y;


	repeat(20)
	{x=x-(sin(x)-y)/cos(x);
	}
	 cout<<fixed;
	 cout.precision(3);
	cout<<x;
}
