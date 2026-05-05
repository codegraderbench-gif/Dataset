#include<simplecpp>

main_program{
	int start,end,res=0;
	cin>>start>>end;
	for(int a=start;a<=end;a++)
	{
		for(int b=a;b<=end;b++)
		{
			for(int c=b;c<=end;c++)
			{
				if(a*a+b*b-c*c==0)
				{
					int flag=0;
					for(int i=2;i<c;i++)
					{
						if(a%i==0 && b%i==0 && c%i==0)
						{
							flag=1;
							break;
						}
					}
					if(flag==0)
					{
					cout<<a<<" "<<b<<" "<<c<<endl;
					res=1;
					}	 
				}
			}
		}
	}
	if(res==0){
	cout<<"0"<<endl;
	}
}
