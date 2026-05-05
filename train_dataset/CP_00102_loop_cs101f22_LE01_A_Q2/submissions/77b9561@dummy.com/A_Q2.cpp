#include<simplecpp>
int main()
{	
	int n,d,j,i,rev,r,m;
	cin >> n;
	d=1;
	i=0;
	while(n>d)
	{	
		d=d*10;
		i++;
	}
	d=d/10;
	rev=0;
	m=n;
	for(j=1;j<=i;j++)
	{
		r=m%10;
		rev= rev + d*r;
		m=(m-r)/10; 
		d=d/10;		
	}
	if( rev==n)
	{
		cout << "1";
	}
	else
	{
		cout << "0";
	}
		
}
