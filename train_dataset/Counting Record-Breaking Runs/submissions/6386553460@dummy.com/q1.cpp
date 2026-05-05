#include<simplecpp>

main_program
{

	int n,i,record=0;
	float run,prev;
	
	cin>>n;
	
	
	for(i=0;i<n;i++)
	{
		cin>>run;

		if(i==0)
		{
			record=record+1;
			prev=run;
		}
		else
		{
			if(run<prev)
			{
				prev=run;
				record=record+1;	
			}
		}

	}
	cout<<record<<endl;
}