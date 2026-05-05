#include<simplecpp>
main_program{
	int n;
	int count1=0,count2=0,order=0;
	cin>>n;
	char ch;
	repeat(n)
	{
		cin>>ch;
		if(ch=='(')
			count1++;
		if(ch==')')
			count2++;
		if(count2>count1)
		{
			order++;
		}
	}
	if(order!=0)
		cout<<"INVALID "<<count1-count2;
	else if(count1==count2)
	{
		cout<<"VALID 0";}
	else
		cout<<"INVALID "<<count1-count2;
	return 0;
}
