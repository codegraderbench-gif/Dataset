#include <simplecpp>
main_program
{
	int y,d,s;
	bool leap;
	cin>>y>>d;
	if(y%4==0 && y%400==0)
		leap=true;
	else
		leap=false;
	s=7-(d-1);
	cout<<"Month 1: ";
	while(s<=31)
	{
		cout<<s<<" ";
		s=s+7;
	}
	cout<<endl;
	int r= 38-s;
	cout<<"Month 2: ";
	s=r;

	if(leap)
	{

		while(s<=29)
		{
			cout<<s<<" ";
			s=s+7;
		}
		r=36-s;
	}
	else
	{
		while(s<=28)
		{
			cout<<s<<" ";
		       s=s+7;	
		}
		r=35-s;
	}
	cout<<endl;
	cout<<"Month 3: ";
	s=7-r;
	while(s<=31)
	{
		cout<<s<<" ";
		s=s+7;
	}
	cout<<endl;
	r=38-s;
	s=7-r;
	cout<<"Month 4: ";
	while(s<=30)
	{
		cout<<s<<" ";
		s=s+7;
	}
	cout<<endl;
	r=37-s;
	s=7-r;
	cout<<"Month 5: ";
	while(s<=31)
	{
		cout<<s<<" ";
		s=s+7;
	}
	cout<<endl;
	r=38-s;
	s=7-r;
	cout<<"Month 6: ";
	while(s<=30)
	{ 
		cout<<s<<" " ;
		s=s+7;
	}
	cout<<endl;
	r=37-s;
	s=7-r;
	cout<<"Month 7: ";
	while(s<=31)
	{
		cout<<s<<" ";
		s=s+7;
	}
	cout<<endl;
	r=38-s;
	s=7-r;
	cout<<"Month 8: ";

	while(s<=31)
	{
		cout<<s<<" ";
		s=s+7;
	}
	cout<<endl;
	r=38-s;
	s=7-r;
	cout<<"Month 9: ";
	while(s<=30)
	{
		cout<<s<<" ";
		s=s+7;
	}
	cout<<endl;
	r=37-s;
	s=7-r;
	cout<<"Month 10: ";
	while(s<=31)
	{
		cout<<s<<" ";
		s=s+7;
	}
	cout<<endl;
	r=38-s;
	s=7-r;
	cout<<"Month 11: ";
	while(s<=30)
	{
		cout<<s<<" ";
		s=s+7;
	}
	cout<<endl;
	r=37-s;
	s=7-r;
	cout<<"Month 12: ";
	while(s<=31)
	{
		cout<<s<<" ";
		s=s+7;
	}
}
