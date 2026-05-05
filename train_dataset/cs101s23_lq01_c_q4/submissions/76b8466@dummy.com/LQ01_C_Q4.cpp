#include<simplecpp>
main_program
{
	int start, end;
	int a,b,c;
	bool flag=true;
	cin>>start>>end;
	for(a=start+1; a<end; a++)
	{
		for(b=start+2; b<end; b++)
		{
			if(b>a)
			{
			for(c=start+3; c<=end; c++)
			{
				int add=pow(a,2)+pow(b,2);
				if(add==pow(c,2))
				{
					for(int i=2; i<=c; i++)
					{
						if(c%i==0 && b%i==0 && a%i==0)
						{
							flag=false;
						}
					}
					if(flag==true)
					cout<<a<<" "<<b<<" "<<c<<endl;
				}
			}
			}
		}
	}
}
		
