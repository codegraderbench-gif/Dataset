#include <simplecpp>
main_program{
	
	int N, d;
	cin>>N>>d;

	if (N%100!=0){				//end of century year
		if (N%4==0){			//leap year
		
			int date1=-d+8;
			cout<<"Month 1: ";
			while (date1<=31){
			
				cout<<date1<<" ";
				date1=date1+7;
			}
			cout<<endl;
		
			int date2=date1-31;
			cout<<"Month 2: ";
			while (date2<=29){
			       cout<<date2<<" ";
			       date2=date2+7;
			}
			cout<<endl;

			int date3=date2-29;
			cout<<"Month 3: ";
			while (date3<=31){
				cout<<date3<<" ";
				date3=date3+7;
			}
			cout<<endl;

			int date4=date3-31;
			cout<<"Month 4: ";
			while (date4<=30){
				cout<<date4<<" ";
				date4=date4+7;
			}
			cout<<endl;

			int date5=date4-30;
			cout<<"Month 5: ";
			while (date5<=31){
				cout<<date5<<" ";
				date5=date5+7;
			}
			cout<<endl;

			int date6=date5-31;
			cout<<"Month 6: ";
			while (date6<=30){
				cout<<date6<<" ";
				date6=date6+7;
			}
			cout<<endl;

			int date7=date6-30;
			cout<<"Month 7: ";
			while (date7<=31){
				cout<<date7<<" ";
				date7=date7+7;
			}
			cout<<endl;

			int date8=date7-31;
			cout<<"Month 8: ";
			while (date8<=31){
				cout<<date8<<" ";
				date8=date8+7;
			}
			cout<<endl;

			int date9=date8-31;
			cout<<"Month 9: ";
			while(date9<=30){
				cout<<date9<<" ";
				date9=date9+7;
			}
			cout<<endl;

			int date10=date9-30;
			cout<<"Month 10: ";
			while (date10<=31){
				cout<<date10<<" ";
				date10=date10+7;
			}
			cout<<endl;

			int date11=date10-31;
			cout<<"Month 11: ";
			while (date11<=30){
				cout<<date11<<" ";
				date11=date11+7;
			}
			cout<<endl;

			int date12=date11-30;
			cout<<"Month 12: ";
			while (date12<=31){
				cout<<date12<<" ";
				date12=date12+7;
			}
			cout<<endl;				
					
		}

		else {
			int date1=-d+8;
			cout<<"Month 1: ";
			while (date1<=31){
				cout<<date1<<" ";
				date1=date1+7;
			}
			cout<<endl;

			int date2=date1-31;
			cout<<"Month 2: ";
			while (date2<=28){
				cout<<date2<<" ";
				date2=date2+7;
			}
			cout<<endl;

			int date3=date2-28;
			cout<<"Month 3: ";
			while (date3<=31){
				cout<<date3<<" ";
				date3=date3+7;
			}
			cout<<endl;

			int date4=date3-31;
			cout<<"Month 4: ";
			while (date4<=30){
				cout<<date4<<" ";
				date4=date4+7;
			}
			cout<<endl;

			int date5=date4-30;
			cout<<"Month 5: ";
			while (date5<=31){
				cout<<date5<<" ";
				date5=date5+7;
			}
			cout<<endl;

			int date6=date5-31;
			cout<<"Month 6: ";
			while(date6<=30){
				cout<<date6<<" ";
				date6=date6+7;
			}
			cout<<endl;

			int date7=date6-30;
			cout<<"Month 7: ";
			while (date7<=31){
				cout<<date7<<" ";
				date7=date7+7;
			}
			cout<<endl;

			int date8=date7-31;
			cout<<"Month 8: ";
			while (date8<=31){
				cout<<date8<<" ";
				date8=date8+7;
			}
			cout<<endl;

			int date9=date8-31;
			cout<<"Month 9: ";
			while (date9<=30){
				cout<<date9<<" ";
				date9=date9+7;
			}
			
			int date10=date9-30;
			cout<<"Month 10: ";
			while (date10<=31){
				cout<<date10<<" ";
				date10=date10+7;
			}
			cout<<endl;

			int date11=date10-31;
			cout<<"Month 11: ";
			while (date11<=30){
				cout<<date11<<" ";
				date11=date11+7;
			}
			cout<<endl;

			int date12=date11-30;
			cout<<"Month 12: ";
			while (date12<=31){
				cout<<date12<<" ";
				date12=date12+7;
			}
								
		}
	}
}
