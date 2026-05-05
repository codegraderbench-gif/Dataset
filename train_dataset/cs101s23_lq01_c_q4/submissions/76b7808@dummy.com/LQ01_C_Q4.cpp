#include<simplecpp>
main_program
{
int start;
int end;
cin>>start>>end;
int a=start;
int b;
int c;

for(a=start; a<=end; a++)
	{
		for(b=a; b<=end; b++)
			{
				for(c=b; c<=end; c++)
				{
				int j=a*a+b*b;
				if(c*c==j)


					{      int flag=0;
						int k=2;
						for(k=2; k<=a;k++)
							{	if((a%k==0)&&(b%k==0))
								flag=1;
								break;
							}
						if(flag==0)
						{
						cout<<a<<" "<<b<<" "<<c<<endl;
						}
						
					}
			}
	}
}
}
