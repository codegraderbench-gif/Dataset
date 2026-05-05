#include <simplecpp>

main_program 
{
int start , end;
cin>>start>>end;

 int a,b,c;
char space=32;
bool found=false;
for(a=start;a<=end;a++)
	{
	for(b=a;b<=end;b++)
		{
			c=sqrt(a*a+b*b);
	                if (c*c==a*a+b*b   &&  c<=end ) { cout<<a<<space<<b<<space<<c<<endl;found=true;}     	


		} 
	}

if (found) cout<<0;

}


