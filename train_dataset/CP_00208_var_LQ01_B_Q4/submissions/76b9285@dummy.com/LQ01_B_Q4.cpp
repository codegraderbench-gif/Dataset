#include<simplecpp>
main_program{
	int n, r;
	//cout<<"Enter value:";
	cin>>n>>r; 

	int x=0;
	double a, b;
	long double c=1;
	while(x<r){
		a=(n-x);
		b=(r-x);
		x++;
		c*=a/b;
	}
	cout<<c<<endl;

}


