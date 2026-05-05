#include<simplecpp>
main_program {
	int N,d;
	cin >> N >> d;
	int m = 1,x=8-d;
	repeat(12)
	{
		if(m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12)
		{
			cout << "Month " << m << ": ";
			while(x<=31)
			{
		                cout << x<<" ";
				x = x+7;
			}
		cout<<endl;
		if(x!=31) x = x-31;
		else x = 7;
		}
		else if(m!=2)
		{
			cout << "Month " << m << ": ";
			while(x<=30)
			{
				cout << x<<" ";
				x = x+7;
			}
		cout<<endl;
		if(x!=30) x = x-30;
		else x = 7;
		}
		else
		{
			if(N%100!=0)
			{
				if(N%4==0)
			{
				cout << "Month " << m << ": ";
				while(x<=29)
				{
					cout << x<<" ";
					x = x+7;
				}
			if(x!=29) x = x-29;
			else x = 7;
			}
				else
                        {
                                cout << "Month " << m << ": ";
                                while(x<=28)
                                {
                                        cout << x<<" ";
                                        x = x+7;
                                }
                        if(x!=28) x = x-28;
                        else x = 7;
                        }
			}
			else
			{
				if(N%400==0)
                        {
                                cout << "Month " << m << ": ";
                                while(x<=29)
                                {
                                        cout << x<<" ";
                                        x = x+7;
                                }
                        if(x!=29) x = x-29;
                        else x = 7;
			}
			else
			{
				cout << "Month " << m << ": ";
				while(x<=28)
				{
					cout << x<<" ";
					x = x+7;
				}
			if(x!=28) x = x-28;
			else x = 7;
			}
			}
			
		cout << endl;
		}
	m++;
	}
}
