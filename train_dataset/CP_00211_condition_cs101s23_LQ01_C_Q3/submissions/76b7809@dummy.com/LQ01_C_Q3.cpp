#include <simplecpp>
main_program 
{
	int n;
	cin>>n;
	int result;
	float deciresult;
	
	if(n<0)
	{
		if(n%2==0)
		{
			result=n/2;
			cout<<result;
		}
		else
		{
			result=pow(n,2);
			cout<<result;
		}
	}
	else if(n>0)
	{
		if(n%2==0)
		{
			deciresult=n*1.0/3;
			cout<<deciresult;
		}
		else
		{
			result=pow(n,3);
			cout<<result;
		}
	}
	else
	{
		cout<<"00";
	}
}
