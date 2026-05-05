#include<simplecpp>

main_program
{
	int y,d,i;
	cin>>y>>d;
	i=8-d;
	int date=0;
	if(y%4!=0)
	{	
		date=date+31;
		if(date<=31)
		{
			cout<<"Month 1:";
		while(i<=31)
		{
			cout<<i<<" ";
			i=i+7;
		}
		cout<<endl;
		}
		date=date+28;
		if(date>31 && date<60)
		{
		 cout<<"Month 2:";
		 i=32%7;
		 while(i<=29)
		 {
			 cout<<i<<" ";
			 i=i+7;
		 }
		 cout<<endl;
		}
		date=date+30;
		if(date>59 && date<90)
		{
			cout<<"Month 3:";
		i=60%7;
		while(i<31)
		{
			cout<<i<<" ";
			i=i+7;
		}
		cout<<endl;
		}
		date=date+31;
		if(date>90 && date<122)
		{
			cout<<"Month 4:";
		i=92%7;
		while(i<30)
		{
			cout<<i<<" ";
			i=i+7;
		}
		}
		cout<<endl;
		date=date+30;
		i=123%7;
		if(date>122 && date<153)
		{
		cout<<"Month 5:";
		while(i<30)
		{
			cout<<i<<" ";
			i=i+7;
		}
		cout<<endl;
		}
		
		
	}
}	
