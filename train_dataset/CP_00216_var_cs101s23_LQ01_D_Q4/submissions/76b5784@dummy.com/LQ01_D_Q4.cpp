#include<simplecpp>
main_program{
	int n,d;
	int i = 1;
	int sd=0;
	cin >> n >> d;
	if(n%4==0 && n%100 != 0){
		sd = (7 - d) + 1   ;
	     	while (i <= 12){
			cout<< "Month " << i << ": "<< sd << " ";
		       
			if(i == 1 || i == 3 || i == 5 || i == 7 || i == 8 || i == 10 || i == 12){
			
				while(sd <= 31){
					sd += 7;
					if(sd <=31){
					cout << sd << " ";
					}
				}
				i++ ;
 					cout << "\n";
					sd =( sd % 31)  ;

					}

			else if(i == 4 || i == 6 || i == 9||i == 11){
				

       				 while(sd <= 30){
               				 sd += 7;
					  if(sd <=30){
                                        cout << sd << " ";
                                        }
      					 }
       					 i++;
					  cout << "\n";

					 sd = sd % 30;
			}

			else if (i==2){
		 	 
				while(sd <= 29){
                                         sd += 7;
					  if(sd <=29){
                                        cout << sd << " ";
                                        }
					i++;
					 cout << "\n";

					sd = sd % 29;


                           }

			
			
			
			}

	}
		
	
	}
	else if (n %100 ==0 && n % 400 == 0){
	 sd = (7 - d) + 1   ;

                while (i <= 12){
			cout<< "Month " << i << ": "<< sd << " ";

                        if(i == 1 || i == 3 || i == 5 || i == 7 || i == 8 || i == 10 || i == 12){

                                while(sd <= 31){
                                        sd += 7;
                                        if(sd <=31){
                                        cout << sd << " ";
                                        }
                                }
                                i++ ;
                                        cout << "\n";
                                        sd =( sd % 31)  ;

                                        }

                        else if(i == 4 || i == 6 || i == 9||i == 11){
                                
                                 while(sd <= 30){
                                         sd += 7;
                                          if(sd <=30){
                                        cout << sd << " ";
                                        }
                                         }
                                         i++;
                                          cout << "\n";

                                         sd = sd % 30;
                        }

                        else if (i==2){
                          
                                while(sd <= 29){
                                         sd += 7;
                                          if(sd <=29){
                                        cout << sd << " ";
                                        }
                                        i++;
                                         cout << "\n";

                                        sd = sd % 29;


                           }




                        }

        }

	
	
	}
	else{
	 sd = (7 - d) + 1   ;
		
                while (i <= 12){
			cout<< "Month " << i << ": "<< sd << " ";

                        if(i == 1 || i == 3 || i == 5 || i == 7 || i == 8 || i == 10 || i == 12){

                                while(sd <= 31){
                                        sd += 7;
                                        if(sd <=31){
                                        cout << sd << " ";
                                        }
                                }
                                i++ ;
                                        cout << "\n";
                                        sd =( sd % 31)  ;

                                        }

                        else if(i == 4 || i == 6 || i == 9||i == 11){
                          
                                 while(sd <= 30){
                                         sd += 7;
                                          if(sd <=30){
                                        cout << sd << " ";
                                        }
                                         }
                                         i++;
                                          cout << "\n";

                                         sd = sd % 30;
                        }

                        else if (i==2){
                                                          while(sd <= 28){
                                         sd += 7;
                                          if(sd <=28){
                                        cout << sd << " ";
                                        }
                                        i++;
                                         cout << "\n";

                                        sd = sd % 28;


                           }




                        }

        }
	
		
	

	}


}
