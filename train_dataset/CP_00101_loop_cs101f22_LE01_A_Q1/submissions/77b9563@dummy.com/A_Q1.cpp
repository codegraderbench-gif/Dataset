#include<simplecpp>
main_program{
	float a;
	cin >> a;
	float x;
	cin >> x;
	int n;
	cin >> n;
	float arr[(n+1)];
	float sum = sin(a);
	for(int i=1; i<=n; i=i+4)
	{
		arr[i] = cos(a);
	}
	
	for(int i=0; i<=n; i=i+4)
	{
		arr[i] = sin(a);
	}
	
	for(int i=2; i<=n; i=i+4)
	{
		arr[i] = -1*sin(a);
	}
	
	for(int i=3; i<=n; i=i+4)
	{
		arr[i] = -1*cos(a);
	}
	int fac[(n+1)];
	int j = 1;
	int k = 1;
	for(int i=1; i<=n; i++)
	{
		j = j*k;
		fac[i] = j;
		k++;

	}
	
	for(int i=1; i<=n; i++)
	{
		sum = sum + (pow((x-a),i)*arr[i])/fac[i];
	}
	
	float errval;
	
	if(sin(a)>0)
	{
		errval = (sum - sin(a))/sin(a);
		
	}
	else
	{
		errval = (sin(a)-sum)/sin(a);
	}
	
	cout << fixed;
	cout.precision(6);
	cout << sum << " " << errval;
	
	return 0;
	}	
