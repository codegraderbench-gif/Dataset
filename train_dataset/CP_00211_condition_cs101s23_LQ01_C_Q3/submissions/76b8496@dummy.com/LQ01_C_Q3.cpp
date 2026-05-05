#include<simplecpp>
main_program
{
	long n;
	cin>>n;
	if(n<0)
	{
		if((-1*n)%2==0)
			cout<< (n/2)<<endl;
		else
			cout<< (n*n)<<endl;
	}
	else if(n == 0)
		cout<<"00"<<endl;
	else
	{
		if(n%2==0)
			cout<<(n/3.0)<<endl;
		else
			cout<<(n*n*n)<<endl;
	}
	
}
