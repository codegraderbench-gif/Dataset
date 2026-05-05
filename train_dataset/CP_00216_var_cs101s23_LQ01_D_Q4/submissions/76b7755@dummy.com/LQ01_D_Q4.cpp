#include <simplecpp>

main_program{
	int year,day,m=1,n;
	cin >> year >> day;
	int a=8-day;
	
		repeat(12){
			if(m%2!=0 && m!=2 && m<8){
				n=31;
			}
			else if(m==2){
				if((year%4) ==0){
					if(year%100 == 0&& year%400 !=0){
						n=28;
					}
					else{
						n=29;
					}
				}
				else{
					n=28;
				}
			}
			else if(m>=8&&m%2==0){
				n=31;
			}
			else {
				n=30;
			}
		       cout<< "Month "<<m<<": ";
		for(int i=a;i<=n;i+=7){
			cout << i << " ";
			a=i;
		}
		a+=7;
		a=a-n;
		m++;
		cout <<endl;
		}
}

			




