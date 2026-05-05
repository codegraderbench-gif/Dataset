#include<simplecpp>
main_program{
	int year,i,leapYear;
	cin >> year;
	cin >> i;
	int month=1;
	i = i + (7-i);
	if(year % 100 == 0){
		if(year % 400 == 0){
			leapYear=1;
		}
			else{
				leapYear=0;
			}
		}
			else{
				if(year % 4 == 0){
					leapYear=1;
				}
					else{
						leapYear=0;
					}
				}

	while(month <= 12){
		cout << "Month" << " " << month << ":" << " ";
		if(month != 2){
			if(month %2 ==1){
				while(i <=31){
					cout << i << " ";
					i = i +7;
				}
				i = i - 31;
			}
			else{
				while(i <= 30){
					cout << i << " ";
                                        i = i + 7;
                                }
                                i = i - 30;
			
			}
		}
			else{
				if(leapYear==1){
					while(i <= 29){
                                        cout << i << " ";
                                        i = i + 7;
                                }
                                i = i - 29;
				}
				else{
					while(i <= 28){
                                        cout << i << " ";
                                        i = i + 7;
                                }
                                i = i - 28;
                                }
			}
		month = month + 1;
		cout << endl;
	}
	
	}

















