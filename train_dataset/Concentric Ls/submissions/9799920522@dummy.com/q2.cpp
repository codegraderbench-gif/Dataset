#include<simplecpp>

main_program
{
	int n;
	cin>>n;
	for ( int i=1; i<=n; i++) // i is row number 
	{
		for ( int j=1; j<=n; j++ ) //j is column number
		{
			if (i%2!=0)
			{ 
				if (j<=i)
				{ cout<<"o"; }
				else 
				{	
					if (j%2!=0)
					{ cout<<"o"; }
					else 
					{ cout<<"x"; }
				}

			}
			else 
			{ 
				if(j<=i)		
				{ cout<<"x"; }
				else
				{	
                                        if (j%2!=0)
                                        { cout<<"o"; }
                                        else
                                        { cout<<"x"; } 
				}
			}
		
		}
		cout<<endl;
	}
}	