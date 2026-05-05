#include <simplecpp>

main_program
{
	int n;
	cin >> n;
	int i;
	int count = 1;
	float time, t1, t2;
	cin >> time;
	t1 = time;
	t2 = t1;
	
	for(i = 0; i < n - 1; i++)
	{
		cin >> time;
		t2 = t1;
		t1 = time;
		if(t1 < t2)
		{
			count++;
		}
	}
	
	cout << count;
}