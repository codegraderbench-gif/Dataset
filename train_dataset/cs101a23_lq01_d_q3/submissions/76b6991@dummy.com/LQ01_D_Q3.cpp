#include<simplecpp>
main_program{
	float a,b,x,y,sum1,sum2,sub1,sub2,mul1,mul2,div1,div2;
	char w,A='A',S='S',D='D',M='M';
	
	cin >> a >> b >> x >> y;
	cin >> w;
	sum1=a+x;
	sum2=b+y;
	sub1=a-x;
	sub2=b-y;
	mul1=(a*x)-(b*y);
	mul2=(a*y)+(b*x);
	div1=((a*x)+(b*y))/((x*x)+(y*y));
	div2=((b*x)-(a*y))/((x*x)+(y*y));

	

	if(w==A)
	{	cout<<fixed;
		cout.precision(3);
		cout << sum1 << " " << sum2 << endl;
	}
	if(w==S)
	{	cout<<fixed;
		cout.precision(3);
		cout << sub1 << " " << sub2 << endl;
	}
	if(w==M)
	{	cout<<fixed;
		cout.precision(3);
		cout << mul1 << " " << mul2 << endl;
	}
	if(w==D)
	{	cout<<fixed;
		cout.precision(3);
		cout << div1 << " " << div2 << endl;
	}	
}
