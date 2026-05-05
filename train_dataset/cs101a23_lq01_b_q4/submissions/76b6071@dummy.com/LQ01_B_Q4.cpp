#include<simplecpp>
main_program
{
	float x;
	cin>>x;
	float root=x;
	repeat(100)
	{
		root=(root+x/root)/2.0;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<root;
}


