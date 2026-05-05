#include<simplecpp>
int fact(int f)
{
	int k;
	int j=1;
	for(k=1;k<=f;k++)
	{
		j=j*k;
	}
	return(j);
}

int main()
{
	double a,x,s,multi,taylor,error;
	int n,fact1,i;
	cin >> a >> x >> n;
	s= x - a;
	taylor=sin(a);
	i=1;	
	while (i<=n)
	{
		multi=pow(s,i);
		fact1= fact(i);
		if ( i%4==0)
		{
			taylor=taylor+ ( (multi)/(fact1) )* sin(a);
		}
		else if ( i%4==1)
		{
			taylor=taylor+  ((multi)/(fact1))* cos(a);
		}
		else if ( i%4==2)
		{
			taylor=taylor -  ((multi)/(fact1))*sin(a);
		}
		else if ( i%4==3)
		{
			taylor=taylor -  ((multi)/(fact1))*cos(a);
		}
		i++;
	}
	error= (taylor - sin(a))/(sin(a));
	cout << fixed;
	cout.precision(6);
	cout << taylor << " ";
	cout << fixed;
	cout.precision(6);
	cout << error;

}
