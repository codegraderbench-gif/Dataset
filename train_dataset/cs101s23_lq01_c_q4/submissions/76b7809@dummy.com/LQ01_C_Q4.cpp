#include <simplecpp>
main_program 
{
	//taking inputs
	int start;
	int end;
	cin>>start;
	cin>>end;
	
	int a,b,c=0;
	long sumsquares;
	long hyppower;
	long checksumsquares;
	long checkhyppower;
	int cnt=0;
	int cnt2=0;
	
	for(int i=start;i<=end;i++)
	{
		
		for(int j=i+1;j<=end;j++)
		{
			sumsquares= pow(i,2)+pow(j,2);
			
			for(int k=j+1;k<=end;k++)
			{
				hyppower=pow(k,2);
				
				if(hyppower==sumsquares)
				{
					
					for(int p=2;p<=i;p++)
					{
						if(i%p==0&&j%p==0&&k%p==0)
						{
							a=i/p;
							b=j/p;
							c=k/p;
							
							checksumsquares= pow(a,2)+pow(b,2);
							checkhyppower=pow(c,2);
								
							if(checkhyppower==checksumsquares)
							{
								cnt++;
							}
							
						}	
					
					}
					
					
					if(cnt==0)
					{
						cout<<i<<" ";
						cout<<j<<" ";
						cout<<k<<endl;
						cnt2++;
					}
					cnt=0;
				}
					
			}
		}
	}
	
	if(cnt2==0)
	{
		cout<<"0";
	}
	
	
}
