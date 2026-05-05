#include<simplecpp>
main_program{
	
	int  N,d;
	cin>> N >>d;
	//t m=1;
	int sunday=8-d;
	

	if (N%4 ==0 && N%100!=0 ){
		//proper leap year
		//for jan
		for (int m=1; m<=12;m++){
			cout<<"Month "<<m<<": ";
			if (m==1){
				while (sunday<=31){
					cout<<sunday<<" ";
					sunday+=7;
				}
				cout<<endl;
			}
			//cout<<sunday;
			if (m==2){
				sunday=sunday-31;
				while(sunday<=29){
					cout<<sunday<<" ";
					sunday+=7;
				}
				cout<<endl;
			}
			if(m==3){
				sunday=sunday-29;
				while(sunday<=31){
					cout<<sunday<<" ";
					sunday+=7;
				}
				cout<<endl;
			}
			if(m==4||m==6||m==9||m==11){
				sunday=sunday-31;
				while(sunday<=30){
					cout<<sunday<<" ";
					sunday+=7;
				}
				cout<<endl;
			}
			if(m==5||m==7||m==10){
				sunday=sunday-30;
				while(sunday<=31){
					cout<<sunday<<" ";
					sunday+=7;
				}
				cout<<endl;
			}
			if(m==12){
                                sunday=sunday-30;
                                while(sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                //cout<<endl;
			}
			
			if(m==8){
				sunday=sunday-31;
				while(sunday<=31){
					cout<<sunday<<" ";
					sunday+=7;
				}
				cout<<endl;
			}
		
		}
	}
	if(N%400==0){
                //proper leap year
                //for jan
                for (int m=1; m<=12;m++){
                        cout<<"Month "<<m<<": ";
                        if (m==1){
                                while (sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
                        }
                        //cout<<sunday;
                        if (m==2){
                                sunday=sunday-31;
                                while(sunday<=29){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
                        }
                        if(m==3){
                                sunday=sunday-29;
                                while(sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
                        }
                        if(m==4||m==6||m==9||m==11){
                                sunday=sunday-31;
                                while(sunday<=30){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
                        }
                        if(m==5||m==7||m==10){
                                sunday=sunday-30;
                                while(sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
                        }
			if(m==12){
                                sunday=sunday-30;
                                while(sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                //cout<<endl;
                        }
                        if(m==8){
                                sunday=sunday-31;
                                while(sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
			}
		}
	}
	if(N%4!=0 || (N%4==0 && N%100==0 && N%400!=0)){
                // not leap year
                //for jan
                for (int m=1; m<=12;m++){
                        cout<<"Month "<<m<<": ";
                        if (m==1){
                                while (sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
                        }
                        //cout<<sunday;
                        if (m==2){
                                sunday=sunday-31;
                                while(sunday<=28){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
                        }
                        if(m==3){
                                sunday=sunday-28;
                                while(sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
                        }
                        if(m==4||m==6||m==9||m==11){
                                sunday=sunday-31;
                                while(sunday<=30){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
                        }
                        if(m==5||m==7||m==10){
                                sunday=sunday-30;
                                while(sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
                        }
			if(m==12){
                                sunday=sunday-30;
                                while(sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                //cout<<endl;
                        }
                        if(m==8){
                                sunday=sunday-31;
                                while(sunday<=31){
                                        cout<<sunday<<" ";
                                        sunday+=7;
                                }
                                cout<<endl;
			}
		
		}
	}
}


		

