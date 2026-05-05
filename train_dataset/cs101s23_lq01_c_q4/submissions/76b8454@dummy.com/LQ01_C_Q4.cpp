#include<simplecpp>
main_program
{
	int a,b,u=0,r=0;
	cin>>a>>b;
	for(int i=a;i<=b;i++)
	{
		for(int j=i+1;j<=b;j++)
		{
			for(int k=j+1;k<=b;k++)
			{
				if(k*k==i*i+j*j)
				{u=0;
					for(int y=2;y<10000;y++)
					{
						if(i%y==0&&j%y==0&&k%y==0)
					u++;
					
					}
					if(u==0){r++;

							cout<<i<<" "<<j<<" "<<k<<endl;
				}}

			}}
	}
if(r==0)
	cout<<0;
}
