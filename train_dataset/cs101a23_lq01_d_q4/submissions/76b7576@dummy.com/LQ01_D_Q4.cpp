#include <simplecpp>
main_program{
	int x,y;
	cin>>x>>y;
	int t = x/y;

       float  s=x%(t*y);
	cout<<s;
	

	cout<<fixed;
	cout.precision(3);

	cout<<endl;
	return 0;
}
