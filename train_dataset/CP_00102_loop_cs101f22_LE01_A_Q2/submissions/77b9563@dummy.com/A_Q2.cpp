#include<simplecpp>
main_program{
int n;
cin >> n;
int sum = 0;
int r=n;
int i=-1;
int p=n;
while(p>0)
{
	p=p/10;
	i++;
}
	
while(n>0)
{
	int a = n%10;
	sum = sum + a*pow(10,i);
	i--;
	n = n/10;
}

if(r == sum)
{
	cout << "1";
}
else
{
	cout << "0";
}
return 0;
}
	
