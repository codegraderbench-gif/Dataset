#include <simplecpp>
main_program
{
	int n; cin >> n; //total number of inputs
	int count = 0;//will keep track of type of parentheses
	int z=1; // if count is 0 but input is still invalid
	for (int i=1; i<=n; i++)
	{
		char c; 
		cin >> c;
		if(c == '(')
			count++;
		else if (c == ')')
			count--;
		if((i==1) && (count<0))
			z=0;
	}
	if(count == 0)
	{
		if(z==0)
			 cout << "INVALID " << count << endl;
		else
			cout << "VALID " << count << endl;	
	}
	else
		cout << "INVALID " << count << endl;
}
