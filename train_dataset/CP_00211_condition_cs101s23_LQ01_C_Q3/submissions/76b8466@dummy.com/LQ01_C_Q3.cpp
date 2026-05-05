#include<simplecpp>
main_program
{
	int n;
	long double result;
	cin>>n;
	if(n<0)
	{
		if(n%2==0)
		{
			result=n/2;
			cout<<result<<endl;
		}
		else
		{
			result=pow(n,2);
			cout<<result<<endl;
		}
	}
	else if(n>0)
	{
		if(n%2==0)
		{
			result=1.0*n/3;
			cout<<result<<endl;
		}
		else
		{
			result=pow(n,3);
			long int new_result=result;
			cout<<new_result<<endl;
		}
	}
	else
		cout<<"00"<<endl;
}

