#include<simplecpp>
float my_fmod(float& x,float& y)
{ while(y<x)
	{float temp;
		temp = x-y;
		x=temp;
	}
	return x;
	
}
main_program{
	float x;
	float y;
	
	cin>>x>>y;
	my_fmod(x,y);
	cout << fixed;
cout.precision(3); // print three digits after the decimal point
		cout<<x<<endl;
}
