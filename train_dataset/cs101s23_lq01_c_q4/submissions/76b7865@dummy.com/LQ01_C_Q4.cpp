#include<simplecpp>
main_program
{
	int start, end;
	int a = 0;
	cin >> start >> end;
	for (int i = start; i <= end; i++)
	{
		int isq = i*i;
		for (int j = i; j <= end; j++)
		{
			int jsq = j*j;
			for (int k = j; k <= end; k++)
			{
				int ksq = k*k;
				int s = isq + jsq;
				if (s == ksq)
				{
					a = 1;
					int f = 1;					
					for (int z = 2; z <= i; z++)
					{
						if (i%z == 0 and j%z == 0)
						{
							f = 0;
						}
					}
					if (f == 1)
					{
						cout << i << " " << j << " " << k << endl;
					}	
				}
				
			}
		}
	}
	if (a == 0)
	{
		cout << 0;
	}
}
