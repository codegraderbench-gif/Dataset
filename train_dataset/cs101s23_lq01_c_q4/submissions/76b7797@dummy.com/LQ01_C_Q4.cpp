#include<simplecpp>
main_program
{
	int start = 0;
	int end = 0;
	int commonfactor = 0;
	int notriplet = 1;
	cin >> start >>end;
	for(int a = start;a<=end;a++)
	{
		for(int b =a;b<=end;b++)
		{
		
			float c = sqrt(a*a+b*b);
			if(int(c)==c and c<=end)
			{
				for(int i = 2;i<=c;i++)
				{
					if(a%i==0 and b%i==0 and int(c)%i==0)
					{
						 commonfactor = 1;
						 break;
					}
				}
				if(commonfactor==0)
				{
					cout << a << " " << b << " " << c << endl;
					notriplet = 0;
				}	
			}
			commonfactor = 0;

		}
		

	}
	if(notriplet == 1)
	{
	cout << 0;
	}

}
