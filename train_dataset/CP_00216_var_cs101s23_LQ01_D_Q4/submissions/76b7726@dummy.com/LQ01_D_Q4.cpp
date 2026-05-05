#include <iostream>
using std::cout;
using std::cin;

int main(){
	int year, day;
	cin >> year >> day;

	bool isleap=true;
	if (year%4==0){
		if (year%100==0){
			if(year%400==0){
				isleap=true;
			}
			else{
				isleap=false;
			}
		}
		else { 
			isleap=true;
		}
	}
	else{
		isleap=false;
	}
	
	int month=1, sun, maxday, newsun=8-day;
	for (month=1; month<=12; month++){
		if (month==2 && isleap==true){
			maxday=29;
		}
		else if (month ==2 && isleap==false){
			maxday=28;
		}
		else if (month==4 || month==6 || month==9 || month==11){
			maxday=30;
		}
		else {
			maxday=31;
		}
		cout << "Month " << month << ": ";
		for (sun=newsun; sun <= maxday; sun+=7){
			cout << sun << " ";
		        newsun=sun;
		}
		newsun=newsun+7-maxday;
		cout << "\n";
	}
	
}


