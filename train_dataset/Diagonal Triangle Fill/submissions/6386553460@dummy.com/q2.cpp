#include<simplecpp>

main_program
{
	int n,width,height,i=0,j=0,z=0,k=0;
	
	cin>>n;
	for(height=1;height<=n;height++)
	{
		for(width=height+j;k<(n-z);width=width+i)
		{
			if(i==0)
			{
				j=width;
			} 
		if(width<10)
				{
				cout<<'0'<<width<<" ";
				}
				else
				{
				cout<<width<<" ";
				}
			i=height+k;
			k=k+1;
		}
		k=0;
		i=0;
		cout<<endl;
		z=z+1;
	}
	
	
	
}
	
