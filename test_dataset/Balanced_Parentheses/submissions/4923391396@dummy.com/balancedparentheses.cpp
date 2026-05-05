#include<simplecpp>
main_program{
	int n,open=0,close=0,k;
	cin>>n;
	char c,c1,cn;
	cin>>c1;
	if(c1=='(')
	{
		open+=1;
	}
	else if(c1==')')
	{
		close+=1;
	}
	for(int i=1;i<(n-1);i++)
	{
		cin>>c;
		if(c == '(')
		{
			open+=1;
		}
		if(c == ')')
		{
			close+=1;
		}
	}
	cin>>cn;
	if(cn=='(')
	{
		open+=1;
	}
        else if(cn==')')
	{
		close+=1;
	}
	k=open-close;

	if(c1=='(' && cn==')')
	{
        	if((open-close)==0)
        	{
	        	cout<<"VALID"<<" "<<k;
	        }
        	else cout<<"INVALID"<<" "<<k;
	}
	else
	{
		 cout<<"INVALID"<<" "<<k;
        }

	
	
}
