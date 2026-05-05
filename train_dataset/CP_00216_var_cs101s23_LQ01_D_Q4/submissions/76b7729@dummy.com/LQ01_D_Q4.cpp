#include<simplecpp>
main_program{
	int N,d,febday,sunday,maxday;
	cin>>N>>d;
	sunday=8-d;
	if(N%4!=0)
	
		febday=28;
	if(N%400!=0)
		febday=28;
	else
		febday=29;

	for(int i=1;i<=12;i++)
	{
		if(i==1)
                        maxday=31;
                else if(i==2)
                        maxday=febday;
                else if(i==3)
                        maxday=31;
                else if(i==4)
                        maxday=30;
                else if(i==5)
                        maxday=31;
                else if(i==6)
                        maxday=30;
                else if(i==7)
                        maxday=31;
                else if(i==8)
                        maxday=31;
                else if(i==9)
                        maxday=30;
                else if (i==10)
                        maxday=31;
                else if (i==11)
                        maxday=30;
                else
                        maxday=31;

		cout<<"Month "<<i<<":";
		while(sunday<=maxday)
                         {
                	        cout<<" "<<sunday;
                        	sunday= sunday+7;
                          }
		cout<<"\n";
		sunday=sunday-maxday;
				
	}
}

