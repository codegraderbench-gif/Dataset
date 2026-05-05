#include<simplecpp>
main_program{
	int year , day ;
	cin>> year>> day ;
	bool isLeap ;
	int date;
	
	if(year%4==0){
		if(year%100==0){
			if(year%400==0){
				isLeap=True;
			}
			else{
				isLeap=False;
			}
			
		}
		else{
		isLeap=True;
		}
	}
	else{
		isLeap=False;
	}
	
	if(isLeap==True){
		if(day==7){
			date=1;
			}
		if(day==6){
			date=2;
			}
		if(day==5){
			date=3;
			}
		if(day==4){
			date=4;
			}
		if(day==3){
			date=5;
			}
		if(day==2){
			date=6;
			}
		if(day==1){
			date=7;
			}
		cout<<"Month 1:" ;
		while(date<=31){
			cout<<" "<<date;
			date=date+7;
				}
		cout<<endl<<"Month 2:" ;
		while(date<=60){
				cout<<" "<<date-31;
				date=date+7;
				
				}
		cout<<endl<<"Month 3:" ;
		while(date<=91){
				cout<<" "<<date-60;
				date=date+7;
				}
		cout<<endl<<"Month 4:" ;
		while(date<=121){
				cout<<" "<<date-91;
				date=date+7;
				}
		cout<<endl<<"Month 5:" ;
		while(date<=152){
				cout<<" "<<date-121;
				date=date+7;
				}
		cout<<endl<<"Month 6:" ;
		while(date<=182){
				cout<<" "<<date-152;
				date=date+7;
				}
		cout<<endl<<"Month 7:" ;
		while(date<=213){
				cout<<" "<<date-182;
				date=date+7;
				}
		cout<<endl<<"Month 8:" ;
		while(date<=244){
				cout<<" "<<date-213;
				date=date+7;
				}
		cout<<endl<<"Month 9:" ;
		while(date<=274){
				cout<<" "<<date-244;
				date=date+7;
				}
		cout<<endl<<"Month 10:" ;
		while(date<=305){
				cout<<" "<<date-274;
				date=date+7;
				}
		cout<<endl<<"Month 11:" ;
		while(date<=335){
				cout<<" "<<date-305;
				date=date+7;
				}
		cout<<endl<<"Month 12:" ;
		while(date<=366){
				cout<<" "<<date-335;
				date=date+7;
				}	
			
	}
	
	else{
		if(day==7){
			date=1;
			}
		if(day==6){
			date=2;
			}
		if(day==5){
			date=3;
			}
		if(day==4){
			date=4;
			}
		if(day==3){
			date=5;
			}
		if(day==2){
			date=6;
			}
		if(day==1){
			date=7;
			}
		cout<<"Month 1:" ;
		while(date<=31){
			cout<<" "<<date;
			date=date+7;
				}
		cout<<endl<<"Month 2:" ;
		while(date<=59){
				cout<<" "<<date-31;
				date=date+7;
				
				}
		cout<<endl<<"Month 3:" ;
		while(date<=90){
				cout<<" "<<date-59;
				date=date+7;
				}
		cout<<endl<<"Month 4:" ;
		while(date<=121){
				cout<<" "<<date-90;
				date=date+7;
				}
		cout<<endl<<"Month 5:" ;
		while(date<=151){
				cout<<" "<<date-120;
				date=date+7;
				}
		cout<<endl<<"Month 6:" ;
		while(date<=181){
				cout<<" "<<date-151;
				date=date+7;
				}
		cout<<endl<<"Month 7:" ;
		while(date<=212){
				cout<<" "<<date-181;
				date=date+7;
				}
		cout<<endl<<"Month 8:" ;
		while(date<=243){
				cout<<" "<<date-212;
				date=date+7;
				}
		cout<<endl<<"Month 9:" ;
		while(date<=273){
				cout<<" "<<date-243;
				date=date+7;
				}
		cout<<endl<<"Month 10:" ;
		while(date<=304){
				cout<<" "<<date-273;
				date=date+7;
				}
		cout<<endl<<"Month 11:" ;
		while(date<=334){
				cout<<" "<<date-304;
				date=date+7;
				}
		cout<<endl<<"Month 12:" ;
		while(date<=365){
				cout<<" "<<date-334;
				date=date+7;
				}
		
	}
}
