#include<simplecpp>
main_program
{
	int n;
	cin>>n;
	int r=0;
	int d;
	int c=n;
	for(int i=0;i<n;i++)
	{
     d=n%10;
     r=r*10+d;
     n=n/10;
	}
	if(r==c)
	cout<<"1";
	else
	cout<<"0";

}