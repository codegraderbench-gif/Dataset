#include <simplecpp>

main_program
{
	int start,end,i,j,remainder,count = 0;
	cin>>start;
	cin>>end;
	for(i = start; i<end;i++)
	{
		for(j=i+1; j<end;j++)
		{
			int m = j, n = i;
			int gcd;
			if( m%n==0)
			{
				gcd = m;
			}
			else
			{
				while(m%n !=0)
				{
					remainder = m%n;
					m= n;
					n =remainder;
					if(m%n == 0)
					{
						gcd = n;
					}
				}
			}

				if(gcd == 1)
				{
				int root1 = sqrt(i*i + j*j);
				float root2 = sqrt(i*i + j*j);
				if(root1 == root2 && root1<=end)
				{
					cout<<i<<" "<<j<<" "<<root1<<endl;
					count++;
				}
				}
				
			
		}
		
	}
	if(count ==0)
	{
		cout<<"0";
	}
}
