#include<simplecpp>
main_program
{
	int start, end, flag=0;
	cin>>start>>end;

	for(int a=start; a<=end; a++)
	{
		for(int b=a; b<=end; b++)
		{
			for(int c=b; c<=end; c++)
			{
				if( a*a + b*b == c*c)
				{
					int flag2=0;

					for(int i=2; i<=a; i++)
					{
						if((a%i==0)&&(b%i==0)&&(c%i==0))
							flag2=1;
					}

					if(flag2==0)
					{
						cout<<a<<" "<<b<<" "<<c<<endl;
						flag++;
				        }				}
			}
		}
	}
	if(flag==0)
		cout<<"0";
}
