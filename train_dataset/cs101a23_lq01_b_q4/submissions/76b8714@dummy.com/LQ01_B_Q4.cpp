#include<simplecpp>
int main()
{
	float input_number,Xi=1L;
	cin>>input_number;
	repeat(100)
	{
		Xi=(Xi + (input_number)/Xi)/2;
	}
	cout<<fixed;
	cout.precision(3);
	cout<<Xi;
}

