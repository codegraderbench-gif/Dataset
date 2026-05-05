#include<simplecpp>
main_program{
	int y, d;
	cin >> y >> d;
	bool isLeap;

	if(y %4 == 0){
		if(y%100 == 0){
			if(y%400 == 0){
				isLeap = true;
			}
			else{
				isLeap = false;
			}
		}
		else{
			isLeap = true;
		}
	}
	//cout << isLeap << endl;
	int month = 1, fs;
	while(month <= 12){
		int dom, date = 1;
		if ( month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12){
			dom = 31;
		}
		else if( month == 4 || month == 6 || month ==9 || month == 11){
			dom = 30;
		
		}
		else if(isLeap){
			dom = 29;
		}
		else{
			dom = 28;
		}

		cout << "Month " << month << ":";
		fs = 7 - d + date;
		repeat(dom){
			if( (date-fs)%7 == 0){
				cout << " " << date;
			}
			date++;
			d++;
		}
		cout << endl;
		month++;
	}
}
