#include <simplecpp>

main_program
{
	int n;
	cin >> n;

	if(n<0 && n%2==0) 
	{
		float sum = 1.0*n/2;
		cout << sum;
	}
	else if(n<0 && n%2!=0)
	{
		int sum = n*n;
		cout << sum;
	}
	else if(n>0 && n%2==0)
        {       
                float sum = 1.0*n/3;
                cout << sum;
        }       
        else if(n>0 && n%2!=0)
        {       
                int sum = n*n*n;
                cout << sum;
        }
	else
	{
		cout << "00";
	}
}

