#include<simplecpp>
main_program
{
	int y;
	int d;
	cin>>y>>d;
	bool leap;
	if(y%4==0)
	{
		if(y%100==0)
		{
			if(y%400==0)
			{
				leap = true;
			}
			else
			{
				leap = false;
			}

		}
		else
		{
                 leap = true;
		}
	}
	else
	{
		leap = false;
	}
	int fs = 7-d+1;
	cout<<"Month 1: ";
        while(fs<=31)
	{
		
		cout<<fs;
		cout<<" ";
		fs=fs+7;
	}
	fs = fs - 31;
	cout<<endl;
	int dim;
	if(leap == true)
	{
		dim = 29;
	}
	else
	{
		dim = 28;
	}
	cout<<"Month 3: ";
	while(fs<=dim)
	{
		cout<<fs;
		cout<<" ";
		fs=fs+7;
	}
	fs=fs-dim;
	cout<<endl;
        cout<<"Month 4: ";
        while(fs<=31)	
	{
		cout<<fs;
		cout<<" ";
		fs = fs+7;
	}
	fs = fs-31;
	cout<<endl;
	cout<<"Month 4: ";
	while(fs<=30)
	{
		cout<<fs;
		cout<<" ";
		fs=fs+7;
	}
	fs = fs-30;
	cout<<endl;
	cout<<"Month 5: ";
	while(fs<=31)
	{
		cout<<fs;
		cout<<" ";
		fs=fs+7;
	}
	fs=fs-31;
	cout<<endl;
	cout<<"Month 6: ";
	while(fs<=30)
	{
		cout<<fs;
		cout<<" ";
		fs= fs+7;
	}
	fs=fs-30;
        cout<<endl;
	cout<<"Month 7: ";
	while(fs<=31)
	{
		cout<<fs;
		fs = fs+7;
		cout<<" ";
	}
	fs = fs-31;
	cout<<endl;
	cout<<"Month 8: ";
	while(fs<=31)
	{
		cout<<fs;
		cout<<" ";
		fs = fs+7;
	}
	fs = fs-31;
	cout<<endl;
	cout<<"Month 9: ";
	while(fs<=30)
	{
		cout<<fs;
		cout<<" ";
		fs = fs+7;
	}
	fs = fs-30;
	cout<<endl;
	cout<<"Month 10: ";
	while(fs<=31)
	{

		cout<<fs;
		cout<<" ";
		fs = fs+7;
          
	}

        fs = fs - 31;
	cout<<endl;
	cout<<"Month 11: ";
	while(fs<=30)
	{
		cout<<fs;
		cout<<" ";
                fs = fs+7;

	}
       fs = fs-30;
       cout<<endl;
       cout<<"Month 12: ";
       while(fs<=31)
       {
	       cout<<fs;
	       cout<<" ";
	       fs = fs+7;
       }





















}
