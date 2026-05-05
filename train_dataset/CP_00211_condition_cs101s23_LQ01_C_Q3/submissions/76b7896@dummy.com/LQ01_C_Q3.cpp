#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if(n<0 && n%2 ==0)
	{
		float r = n/2.0;
		cout<<r;
	}
	else if(n<0)
		cout<< n*n;
	else if(n >0 && n%2 == 0)
	{
		float a = n/3.0;
		cout<<a;
	}
	else if(n >0)
		cout<< n*n*n;
	else
		cout<<"00";
}
