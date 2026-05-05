#include<simplecpp>
main_program{
	cout<<fixed;
	cout.precision(3);
	float a,b,c,d,e,f;
	char v;
	cin>>a>>b>>c>>d>>v;
	if(v=='A')
	{
		e=a+c;
		f=b+d;
	}
	else
	{
		if(v=='S')
		{
			e=a-c;
			f=b-d;
		}
		else{
			if(v=='M')
			{
				e=(a*c)-(b*d);
				f=(a*d)+(b*c);
			}
			else{
				if(v=='D')
				{
					e=((a*c)+(b*d))/((c*c)+(d*d));
					f=((b*c)-(a*d))/((c*c)+(d*d));
				}
			}
		}
	}
	cout<<e<<" "<<f<<endl;
}



