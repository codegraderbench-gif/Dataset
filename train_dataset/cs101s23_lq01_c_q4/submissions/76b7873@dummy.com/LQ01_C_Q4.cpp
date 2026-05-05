#include <simplecpp>
main_program 
{
	int start,end,flag;
	flag = 0;
	cin >> start >> end;
	int a = start;
        int b = start;
	int c = start;
	for (a=start; a<=b; a++)
	{
		for (b=start; b<=c; b++)
		{
			for (c=start; c<=end; c++)
			{
				if ((a*a + b*b)==(c*c))
				{
				       int flagc = 0;	
					for (int i = 2; i<a ; i++)
					{
						if ((a%i==0)&&(b%i==0)&&(c%i==0))
						{
							flagc=1;
						}
					}
					if (flagc==0)
					{
						flag = 1;
						if ((a<b) && (b<c))
						{
						cout << a << " " << b << " " << c << "\n";
						}
					}
				}
			}
		}
	}
	if (flag==0)
	{
		cout << "0";
	}
}

