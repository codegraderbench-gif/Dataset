#include <simplecpp>

main_program{
	
	int n,temp,counter,zero=0;
	cin >> n;
	for(int i=1;i<=n;i++)
	{
		temp = (i)*(i+1)/2;
		counter = i;
		for(int j=1;j<=(n-i+1);j++)
		{
			if(temp>=10)
			cout << temp <<  " ";
			else cout << zero << temp << " ";
			temp = temp + counter;
			counter++;
		}
		cout << endl;
	}
}
