#include<simplecpp>
main_program
{
	int y,d;
	cin>>y>>d;
	int feb=28;
	if(y%4==0)
	{
		feb=29;

	}
	if(y%100==0&&y%400!=0)
		feb=28;
d=d-1;
	for(int i=1;i<=12;i++)
	{
		int mo;
		if(i==1)
		mo=31;
		if(i==2)
			mo=feb;
		if(i==3)
			mo=31;
		if(i==4)
mo=30;
		if(i==5)
mo=31;
		if(i==6)
mo=30;
		if(i==7)
mo=31;
		if(i==8)
mo=31;
		if(i==9)
mo=30;
		if(i==10)
mo=31;
		if(i==11)
mo=30;
		if(i==12)
mo=31;
		cout<<"\nMonth "<<i<<": ";
		for(int j=1;j<=mo;j++)
		{
				d++;
			if(d==7)
			{d=0;	cout<<j<<" ";}

		}

	}
}






