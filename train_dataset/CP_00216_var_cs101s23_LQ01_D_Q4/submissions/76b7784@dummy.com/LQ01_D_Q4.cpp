#include<simplecpp>
main_program
{
	int N,d;
	int f;//flag variable for checking leap year condition in loop
	cin>>N>>d;//accepting two numbers as input

	if(N%4==0 && N%100!=0)//checcking for non-centiry leap years
	{
		f=0;
	}
	else if(N%400==0)//checking for century leap years
	{
		f=0;
	}
	else//normal years
	{
		f=1;
	}
	int days;//placeholder for number of days in a particular month
	for(int i=1;i<=12;i++)
	{
		
		
			if(i==1 || i==3 || i==5 ||i==7||i==8||i==10||i==12)//months with 31 days
			{
				days=31;
			}
			else if(i==4||i==6||i==9||i==11)//months with 30 days
			{
				days=30;
			}
			else//days in february
			{
				if(f==0 && i==2)//leap year 29 days
				{
					days=29;
				}
				else if(f==1 && i==2)//normal year 28 days
				{
					days=28;
				}
				else//wrong month number, not actually possible in any case, can be removed from the code
				{
					cout<<"Wrong input";
				}

			}//number of days assigned 
			cout<<"Month "<<i<<": ";//printing Month i:
			for(int j=1;j<=days;j++)
			{
				if(d%7==0)
				{
					cout<<j<<" ";
					
				}
				d++;//d is continuosly incremented throughout the year, and multiples of 7 are assigned Sunday
			}
			cout<<"\n";//changing line after each month
	}//finishing the loops
}//end of code
			

	
