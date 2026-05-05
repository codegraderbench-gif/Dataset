#include<simplecpp>
main_program
{
	int start,end,a,b,c;
	cin>>start>>end;
	a=start;
	b=start+1;
	c=start+2;
	while(a<=end-2)
	{
		
		while(b<=end-1)
		{
			while(c<=end)
			{
				int l=c*c;
				int m=b*b+a*a;
				if(l==m)
				{
					cout<<a<<" "<<b<<" "<<c<<endl;
					c++;
				}
				else if(l!=m)
				{
					c++;
				}
			}
				b++;
		}		c=b+1;
	
			a++;
			b=a+1;
			c=b++;
	}

}

