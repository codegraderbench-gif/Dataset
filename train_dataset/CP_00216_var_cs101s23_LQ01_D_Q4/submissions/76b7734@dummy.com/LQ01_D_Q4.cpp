#include <simplecpp>
main_program
{
	int N, d, leap, g = 0;
	cin>>N;
	cin>>d;
	
	if((N%4==0)&&(N%100!=0))
	{
		leap = 1;
	}
	else if(N%400==0)
	{
		leap = 1;
	}
	else
	{
		leap = 0;
	}

	//Leap year has been found//
	d = 8 - d;
	cout<<"Month 1: ";
	while(g==0)
	{
		if((1<=d)&&(d<=31))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}
	d = d - 31;

	cout<<endl;
	cout<<"Month 2: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(28+leap)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}

	d = d - 28 - leap;

	cout<<endl;
	cout<<"Month 3: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(31)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}

	d = d - 31;

	cout<<endl;
	cout<<"Month 4: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(30)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}
	
	d = d - 30;

	cout<<endl;
	cout<<"Month 5: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(31)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}
	
	d = d - 31;

	cout<<endl;
	cout<<"Month 6: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(30)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}
	
	d = d - 30;

	cout<<endl;
	cout<<"Month 7: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(31)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}
	
	d = d - 31;

	cout<<endl;
	cout<<"Month 8: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(31)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}

	d = d - 31;

	cout<<endl;
	cout<<"Month 9: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(30)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}
	
	d = d - 30;

	cout<<endl;
	cout<<"Month 10: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(31)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}
	
	d = d - 31;

	cout<<endl;
	cout<<"Month 11: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(30)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}
	
	d = d - 30;

	cout<<endl;
	cout<<"Month 12: ";
	while(g==0)
	{
		if((1<=d)&&(d<=(31)))
		{
			cout<<d<<" ";
			d = d + 7;
		}
		else
		{
			break;
		}
	}
	
	d = d - 31;
}
