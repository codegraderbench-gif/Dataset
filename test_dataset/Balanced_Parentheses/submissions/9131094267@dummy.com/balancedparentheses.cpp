#include<simplecpp>
main_program

{
	int n;
	cin >> n;
	char c;
	int m =0;
	int openCount=0; int closeCount=0;
	for(int i=1; i<=n;i++)
	{
		cin>>c;
		if(c == '(')
		{
			openCount=openCount+1;
		}
		else if(c==')')
		{
			closeCount=closeCount+1;
		}
		if(closeCount>openCount)
		{
			m=1;

		}
	}
	int N = openCount-closeCount;
	if( m ==1)
	{
		cout<<"INVALID "<<N<<endl;
	}
	else 
	{
	if (openCount == closeCount)
	{
		cout<<"VALID "<<N<<endl;
	}
	else 
		

	{
		cout<<"INVALID "<<N<<endl;
	}
	}

}
