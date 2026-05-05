#include <simplecpp>
main_program{

	int y,d;
	int m=1;
	int t;
	cin>>y>>d;
	int i=8-d;

	if((y%4==0 && y%100!=0) || (y%4== 0 && y%400==0))
	{
		repeat(12)
		{
			if(m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12)
			{
				t=31;
			}
			else if( m==4 || m==6 || m==9 || m==11)
			{
				t=30;
			}
			else if( m==2)
			{
				t=29;
			}
			cout<<"Month "<<m<<": ";
			while(i<=t)
			{
				cout<<i<<" ";
				i=i+7;
			}
			cout<<endl;
			m++;
			i=7-(t-i+7);
		

		
		}
	}
	else
	{
		repeat(12)
                {
                        if(m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12)
                        {
                                t=31;
                        }
                        else if( m==4 || m==6 || m==9 || m==11)
                        {
                                t=30;
                        }
                        else if( m==2)
                        {
                                t=28;
                        }
			cout<<"Month "<<m<<": ";
                        while(i<=t)
                        {
                                cout<<i<<" ";
                                i=i+7;
                        }
                        cout<<endl;
                        m++;
                        i=7-(t-i+7);
		}


	}

}
