#include<simplecpp>
main_program
{
int a,b,c,i,j,k,l,start,end;
cin>>start;
cin>>end;
if(start>=1&&end<=1000)
{
	for(a=start; a<=end;a++)
	{
	i=a*a;
	for(b=start; b<=end; b++)
	{
	j=b*b;
	l=i+j;
	if(l<=(end*end))
	{
		for(c=start; c<=end;c++)
		{
		k=c*c;
		if(k==l)
		{
			if(a<b&&b<c)
			{
				
				if(b%a!=c%b)
				{
				
		cout<<a<<" "<<b<<" "<<c<<endl;
				}
			}
		}
		
		}

	
	
	}
	}
	}



}

}
