#include<simplecpp>
main_program
{
	int N,d;
	cin>>N>>d;
	int j = 1+(7-d);
	if(N%4 == 0 || N%400 == 0)
	{
		if(N%4 != 0 && N%100 == 0) 
		{
			cout<<""<<endl;
		}
		else
		{
			for(int i=1;i<=12;i++)
			{
			 
				cout<<"Month "<<i<<":";
				
				if(i==2)
				{
					while(j<=29)
					{
						cout<<j<<" ";
						j = j+7;
					}
					cout<<endl;
				}
				if(i == 1||i==3||i==5||i==7||i==8||i==10||i==12)
				{
					while(j<=31)
					{
						cout<<j<<" ";
						j = j+7;
					}
					cout<<endl;
				}
				else
				{
					while(j<=30)
					{
						cout<<j<<" ";
					}
					cout<<endl;
				}
			}
		}
	}
	else
	{
		for(int i=1;i<=12;i++)
		{
		
			cout<<"Month "<<i<<":";
			if(i==2)
			{
				while(j<=28)
				{
					cout<<j<<" ";
					j = j+7;
				}
				cout<<endl;
			}
			if(i==1||i==3||i==5||i==7||i==8||i==10||i==12)
			{
				while(j<=31)
				{
					cout<<j<<" ";
					j = j+7;
				}
				cout<<endl;
			}
			else
			{
				while(j<=30)
				{
					cout<<j<<" ";
				}
				cout<<endl;
			}
		}
	}
}
