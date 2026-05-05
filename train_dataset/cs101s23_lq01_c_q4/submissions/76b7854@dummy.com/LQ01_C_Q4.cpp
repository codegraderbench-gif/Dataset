#include<simplecpp>
main_program
{
	int start,end;
	cin>>start>>end;
	int i = start,t = 0;
	for(;i< end-1;i++)
	{
		int j = i+1;
		for(;j<end;j++)
		{
			int k = j+1;
			for(;k<end+1;k++)
			{
				if(i*i + j*j == k*k)
				{
			/*	while(b%a != 0)
				{
					b=a;
					a = b%a;
				}
				cout<<"yo";
				while(d%c != 0)
				{
					d = c;
					c = d%c;
				}
				cout<<"yo";
				while(f%e != 0)
				{
					f = e;
					e = f%e;
				}
				cout<<"yo";
				while(a == 1 && c == 1)
				{
					if(e == 1)
					{*/
						cout<<i<<" "<<j<<" "<<k<<endl;
						t++;
					
				
					
				
				}
				else
				{
					continue;
				}
			}
		}
	}
	if(t == 0)
	{
		cout<<"0";
	}
}

