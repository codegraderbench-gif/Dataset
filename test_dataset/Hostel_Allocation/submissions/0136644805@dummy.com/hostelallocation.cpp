#include <iostream>
using namespace std;
int main()
{
	char gender, course;
	int yos;
	cin >> gender >> course >> yos;
	if (gender =='F')
	{
		if (course =='B')
		{
			cout << "H1\n";
		}

		else if (course == 'M')
		{
			cout << "H2\n";
		}
	}
	
	else if (gender == 'M')
	{
		if (course == 'M')
		{
			cout << "H5\n";
		}

		else if (course == 'B')
		{
			if (yos == 1 || yos == 2)
			{
				cout << "H3\n";
			}

			else if (yos == 3 || yos == 4)
			{
				cout << "H4\n";
			}
		}
	}

	return 0;
}