#include<simplecpp>
main_program
{
	int start,end;
	cin>>start>>end;
	bool found=false;
	
	for(int i=start; i<=end; i++)
		for(int j=i; j<=end; j++)
			for(int k=j; k<=end; k++)
			{
				if(i*i+j*j==k*k)
				{
				bool toprint=true;	
				for(int l=2; l<=i;l++)
					{
						if(i%l==0 && j%l==0 && k%l==0)
							{
							toprint=false;
							break;
							}
					}
					if(toprint)
						{	
							found = true;
							cout<<i<<" "<<j<<" "<<k<<endl;
						}
				}	
			}
	
	
	if(!found)
		cout<<"0"<<endl;	
}
