#include<simplecpp>

main_program{
	int N, d;
	cin>>N>>d;
	if(((N%4 == 0 && N%400 != 0 && N%100 == 0) || N%4 != 0))
	{
		int m = 8 - d;
		cout<<"Month 1: ";
		while(m<=31)
		{
			if(m != 0)
			cout<<m<<" ";
			m += 7;
		}
		cout<<"\nMonth 2: ";
		m -= 31;
		while(m<=28)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 3: ";
		m -= 28;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m += 7;
		}
		cout<<"\nMonth 4: ";
		m -= 31;
		while(m<=30)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 5: ";
		m -= 30;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7 ;
		}
		cout<<"\nMonth 6: ";
		m -= 31;
		while(m<=30)
		{
		if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 7: ";
		m -= 30;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 8: ";
		m -= 31;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 9: ";
		m -= 31;
		while(m<=30)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 10: ";
		m -= 30;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 11: ";
		m -= 31;
		while(m<=30)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 12: ";
		m -= 30;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
	}
	else
	{
		int m = 8 - d;
		cout<<"Month 1: ";
		while(m<=31)
		{
			if(m != 0)
			cout<<m<<" ";
			m += 7;
		}
		cout<<"\nMonth 2: ";
		m -= 31;
		while(m<=29)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 3: ";
		m -= 29;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m += 7;
		}
		cout<<"\nMonth 4: ";
		m -= 31;
		while(m<=30)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 5: ";
		m -= 30;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7 ;
		}
		cout<<"\nMonth 6: ";
		m -= 31;
		while(m<=30)
		{
		if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 7: ";
		m -= 30;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 8: ";
		m -= 31;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 9: ";
		m -= 31;
		while(m<=30)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 10: ";
		m -= 30;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 11: ";
		m -= 31;
		while(m<=30)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
		cout<<"\nMonth 12: ";
		m -= 30;
		while(m<=31)
		{
			if(m != 0)
				cout<<m<<" ";
			m +=7;
		}
	}
	
}
