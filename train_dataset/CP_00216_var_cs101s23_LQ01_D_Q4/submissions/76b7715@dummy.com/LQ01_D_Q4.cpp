#include<simplecpp>
main_program{
	int N,d,t,x;
	cin>>N>>d;
	if(N%100==0 && N%400==0)
	{


                         while(t<=31)
                        {t=8-d;
                                cout<<"Month 1:"<<" "<<8-d<<" ";
                                t=t+7;

                                cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=29)
                        { t=7-x;
                                cout<<"Month 2:"<<" "<<t<<" ";
                                t=t+7;
                                 cout<<t<<" ";
                        }

                        x=28-t;
                        t=0;
                        while(t<=31)
                        {       t=7-x;
                                        cout<<"Month 3:"<<" "<<t<<" ";
                                        t=t+7;
                                                  cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 4:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 5:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
				 cout<<"Month 6:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 7:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 8:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 9:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 10:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 11:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 12:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
			 }
	}

	else if(N%100==0 && N%400!=0)
	{


		         while(t<=31)
                        {t=8-d;
                                cout<<"Month 1:"<<" "<<8-d<<" ";
                                t=t+7;

                                cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<28)
                        { t=7-x;
                                cout<<"Month 2:"<<" "<<t<<" ";
                                t=t+7;
                                 cout<<t<<" ";
                        }

                        x=28-t;
                        t=0;
                        while(t<=31)
                        {       t=7-x;
                                        cout<<"Month 3:"<<" "<<t<<" ";
                                        t=t+7;
					          cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 4:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 5:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 6:"<<" "<<t<<" ";
					t=t+7;
                                 cout<<t<<" ";
                        }
                        x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 7:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 8:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 9:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 10:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 11:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
				 cout<<"Month 12:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";



                                             


	}
	}
	else if(N%100!=0 && N%4==0)
	{


                         while(t<=31)
                        {t=8-d;
                                cout<<"Month 1:"<<" "<<8-d<<" ";
                                t=t+7;

                                cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=29)
                        { t=7-x;
                                cout<<"Month 2:"<<" "<<t<<" ";
                                t=t+7;
                                 cout<<t<<" ";
                        }

                        x=29-t;
                        t=0;
                        while(t<=31)
                        {       t=7-x;
                                        cout<<"Month 3:"<<" "<<t<<" ";
                                        t=t+7;
                                                  cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 4:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 5:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
				 cout<<"Month 6:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 7:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 8:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 9:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 10:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 11:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
                        x=31-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 12:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
			 }
	}

        else if(N%100!=0 && N%4!=0)
	{       
		
		
			while(t<=31)
			{t=8-d;
				cout<<"Month 1:"<<" "<<8-d<<" ";
				t=t+7;

				cout<<t<<" ";
			}
			x=31-t;
			t=0;
			while(t<=28)
			{ t=7-x;
				cout<<"Month 2:"<<" "<<t<<" ";
		                t=t+7;	
		                 cout<<t<<" ";
			}
			    
			x=28-t;
			t=0;
		        while(t<=31)
			{	t=7-x;
					cout<<"Month 3:"<<" "<<t<<" ";
					t=t+7;
                                 cout<<t<<" ";
                        }
			x=31-t;
			t=0;
			while(t<=30)
			 {       t=7-x;
                                        cout<<"Month 4:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
			x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 5:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }  
			x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 6:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
			x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 7:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
			x=31-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 8:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
			x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 9:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
			x=30-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 10:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
			x=31-t;
                        t=0;
                        while(t<=30)
                         {       t=7-x;
                                        cout<<"Month 11:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        }
			x=31-t;
                        t=0;
                        while(t<=31)
                         {       t=7-x;
                                        cout<<"Month 12:"<<" "<<t<<" ";
                                        t=t+7;
                                 cout<<t<<" ";
                        
			 
			 }
	}











	


}
