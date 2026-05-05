
#include<simplecpp>
main_program{int N,d;
	int c=1,x;
	cin>>N>>d;
	if(N%4==0){if(N%100==0&&N%400==0){c=0;
		            x=8-d;
			    cout<<"Month 1: ";
			    while(x<32){cout<<x<<' ';
				    x=x+7;}
			    x=x-31;cout<<endl;
			    cout<<"Month 2: ";
			    while(x<30){
				    cout<<x<<' ';
				    x=x+7;}
			    x=x-29;cout<<endl;

			    cout<<"Month 3: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

				cout<<"Month 4: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

				cout<<"Month 5: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

				cout<<"Month 6: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

				cout<<"Month 7: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

				cout<<"Month 8: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

				cout<<"Month 9: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

				cout<<"Month 10: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

				cout<<"Month 11: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

				cout<<"Month 12: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}}
			        if(N%100==0&&N%400!=0){c=1;}
       
				if(N%100!=0&&N%400!=0){
				c=0;
                            x=8-d;
                            cout<<"Month 1: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;
                            cout<<"Month 2: ";
                            while(x<30){
                                    cout<<x<<' ';
                                    x=x+7;}
                            x=x-29;cout<<endl;

                            cout<<"Month 3: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

                                cout<<"Month 4: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

                                cout<<"Month 5: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

                                cout<<"Month 6: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

                                cout<<"Month 7: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;
				cout<<"Month 8: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

                                cout<<"Month 9: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

                                cout<<"Month 10: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

                                cout<<"Month 11: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

                                cout<<"Month 12: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}}
	}
				if(c==1){x=8-d;
                            cout<<"Month 1: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

                            cout<<"Month 2: ";
                            while(x<29){
                                    cout<<x<<' ';
                                    x=x+7;}
                            x=x-28;cout<<endl;

                            cout<<"Month 3: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

                                cout<<"Month 4: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

                                cout<<"Month 5: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

                                cout<<"Month 6: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

                                cout<<"Month 7: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

                                cout<<"Month 8: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

                                cout<<"Month 9: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

				 cout<<"Month 10: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
                            x=x-31;cout<<endl;

                                cout<<"Month 11: ";
                            while(x<31){cout<<x<<' ';
                                    x=x+7;}
                            x=x-30;cout<<endl;

                                cout<<"Month 12: ";
                            while(x<32){cout<<x<<' ';
                                    x=x+7;}
	}
}
